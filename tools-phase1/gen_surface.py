"""Writes ../PHASE1_SURFACE.md from the H1 facts (tools-phase0/out/sony_surface_h1.json), the call-site argument summary
(tools-phase0/out/sony_args.json, surface_args.py) and the hand-made classification table below.

Confidence tags: R = decoded from the instructions by me; S = proven by a library string; A = by address block or by the data the function touches;
G = guess (name or role). Names are placeholders chosen here, not Sony or Capcom names."""
import json, os, sys, collections
HERE = os.path.dirname(os.path.abspath(__file__)); P0 = os.path.join(HERE, '..', 'tools-phase0', 'out')
H1 = {r['addr']: r for r in json.load(open(os.path.join(P0, 'sony_surface_h1.json')))}
ARGS = json.load(open(os.path.join(P0, 'sony_args.json')))

LIBS = collections.OrderedDict([
 ('CAPCOM', ('Capcom code inside the estimated Sony zone', 'None. This is game code, not library code; it stays in the game (rewrite in Phase 2). The Sony zone starts at 0x80035A30, not 0x80035000.')),
 ('KERNEL', ('BIOS stubs and syscalls', 'Process model: replace by plain C. EnterCriticalSection/ExitCriticalSection become no-ops while game code is single threaded (a lock only if the audio thread shares game state). The three thread stubs serve Capcom\'s own coroutine library (see section "Capcom coroutine scheduler"); the native version gives it three fibers or rewrites it as a frame state machine. InitHeap is replaced by the C allocator.')),
 ('LIBC', ('libc (string, memory, printf family, heap)', 'Use the C standard library with the same semantics (only bcopy, bzero and memset are called; the rows filed here before the IDA pass moved to libpad and libmcx). Float helpers are in their own section.')),
 ('LIBGPU', ('libgpu: drawing environment, ordering tables, image transfer, primitive setup', 'Own the GPU model. The native layer keeps a 1024x512 16-bit VRAM image (texture pages, CLUTs, display buffers), a draw environment and display environment, and executes ordering tables (linked lists of GP0 packets) into a Metal draw list. LoadImage/StoreImage/MoveImage/ClearImage operate on that VRAM image on the CPU, uploading to a Metal texture. DrawSync/VSync pace against a 60 Hz (later 120 Hz) host clock.')),
 ('LIBGTE', ('libgte: geometry transform engine and fixed-point math', 'Implement the GTE register file and commands as plain C with the same fixed-point results (saturation and flag bits included), plus the table-driven sine and the matrix helpers. Parity: differential test against the runtime\'s reference GTE on random inputs and recorded game inputs.')),
 ('LIBETC', ('libetc and libapi: VSync, callbacks, root counters', 'Provide the frame clock and callback registration natively. VSync(0/1/n) returns the frame count and blocks until the host frame boundary; the callback installed by Capcom (0x80010BD4: pad read 0x80010FD8 and clock counters only; it does not touch the threads) is called once per frame at the same point in the frame.')),
 ('LIBGCC', ('libgcc software floating point', 'Replace by native float operations. The soft-float routines implement IEEE single arithmetic; ARM hardware float gives the same results for + - * / and conversions with round-to-nearest. Verify with a differential test over recorded operands before relying on it.')),
 ('LIBSND', ('libsnd and libspu: sound banks (VAB), sequences, voices, SPU memory', 'Replace by a CoreAudio engine: parse VAB headers and SPU-ADPCM bodies from the extracted files, mix voices (ADSR, pitch, volume, reverb) and play sequences. Parity is measured against SPU output captured from the existing build (see PHASE1_DESIGN.md).')),
 ('LIBCARD', ('libcard / libmcrd: memory card files', 'Save games become normal files in the app support folder. The payload bytes the game writes stay identical; the card directory and icon frames are not reproduced. Calls complete through the same status/event protocol the game polls.')),
 ('LIBPAD', ('libpad: controller init, state, DualShock detection and vibration (library code, not the BIOS)', 'The native pad piece fills the raw pad buffers 0x8006CE68 and 0x8006CE90 from GameController once per frame, so PadInitDirect/PadStartCom become no-ops (and the library SIO driver must stop) or the emulated driver and the adapter both write the buffers. PadGetState must report a stable pad (Capcom clears the record on state 1), PadInfoMode(port, 2, 0) reports whether a DualShock is present, and PadSetAct/PadSetActAlign carry the two motor bytes, which the native layer turns into GameController haptics (IDA pass: vibration is real, 256 overlay call sites reach the Capcom rumble wrapper 0x80029714).')),
 ('LIBCD', ('libds: CD-ROM command queue and sector reads (identified in the IDA pass; earlier called libcd)', 'Not reimplemented. The final game reads data files by index through the file layer and plays XA music through the audio engine, so libds disappears once the Capcom loader (about 0x80017000..0x80019000) is rewritten. During the hybrid stage the CD controller of the PS1 layer serves sectors from the extracted folder (piece B3).')),
 ('LIBMCX', ('libmcx: PocketStation commands (identified in the IDA pass; earlier filed as libc heap/libc ops)', 'Stub as "no PocketStation present". The game uses it around memory-card saves (show/hide the transfer animation) and to query the running PocketStation app; overlay M/PDA.BIN is the PocketStation app itself (a memory-card file image with ARM code). The stub must return the results the Capcom code takes for an absent device; read 0x80014D44, 0x80014F28 and 0x80015218 before writing it.')),
])

# PSY-Q names from the IDA 9.4 pass (ps1-port/ida/IDA_RESULTS.md). Source: F = IDA FLIRT signature (psyq.sig);
# D = identified from the Hex-Rays output and the Capcom call sites; D? = same, likely but not proven;
# X = not a real call target (the overlay "call sites" are data words).
PSYQ = {
'0x800351e0': ('', 'Capcom'),
'0x80035a30': ('InitHeap', 'F'), '0x80035a40': ('OpenTh', 'F'), '0x80035a50': ('CloseTh', 'F'), '0x80035a60': ('ChangeTh', 'F'),
'0x80035a70': ('EnterCriticalSection', 'F'), '0x80035a80': ('ExitCriticalSection', 'F'), '0x80035a90': ('SetSp', 'F'),
'0x80035bd8': ('ResetRCnt', 'F'), '0x80035c10': ('bcopy', 'F'), '0x80035c50': ('bzero', 'F'), '0x80035c80': ('memset', 'F'),
'0x80035d20': ('ResetGraph', 'F'), '0x80036004': ('SetDispMask', 'F'), '0x8003609c': ('DrawSync', 'F'), '0x800362b0': ('ClearImage2', 'F'),
'0x80036348': ('LoadImage', 'F'), '0x800364c0': ('ClearOTag', 'F'), '0x80036588': ('ClearOTagR', 'F'), '0x80036634': ('DrawPrim', 'F'),
'0x80036690': ('DrawOTag', 'F'), '0x80036700': ('PutDrawEnv', 'F'), '0x800368cc': ('PutDispEnv', 'F'),
'0x800389c0': ('MoveImage', 'D'), '0x800396f0': ('SetDefDrawEnv', 'D'), '0x800397b0': ('SetDefDispEnv', 'D'),
'0x800397f0': ('GetTPage', 'F'), '0x80039830': ('GetClut', 'F'), '0x80039850': ('AddPrim', 'F'), '0x80039890': ('SetSemiTrans', 'F'),
'0x800398c0': ('SetPolyFT4', 'F'), '0x800398e0': ('SetPolyG4', 'F'), '0x80039900': ('SetSprt16', 'F'), '0x80039920': ('SetSprt', 'F'),
'0x80039940': ('SetTile', 'F'), '0x80039960': ('SetLineF2', 'F'), '0x80039980': ('SetDrawTPage', 'F'), '0x800399b0': ('MargePrim', 'F'),
'0x800399f0': ('SetDrawMode', 'D'), '0x80039a90': ('rsin', 'F'), '0x80039b60': ('rcos', 'F'), '0x80039c08': ('InitGeom', 'D'),
'0x80039c90': ('SquareRoot0', 'F'), '0x80039dc0': ('VectorNormal', 'F'), '0x80039fd0': ('SquareRoot12', 'F'), '0x8003a070': ('ScaleMatrixL', 'F'),
'0x8003a1b0': ('ScaleMatrix', 'F'), '0x8003a2f0': ('SetRotMatrix', 'F'), '0x8003a380': ('SetTransMatrix', 'F'), '0x8003a3c0': ('SetGeomOffset', 'F'),
'0x8003a3e0': ('SetGeomScreen', 'F'), '0x8003a714': ('OuterProduct12', 'F'), '0x8003a7e0': ('RotTransPers', 'F'), '0x8003a810': ('NormalClip', 'F'),
'0x8003a840': ('RotTransPers4', 'F'), '0x8003a970': ('RotMatrix', 'F'), '0x8003ac00': ('RotMatrixZYX', 'F'), '0x8003bfa0': ('ratan2', 'F'),
'0x8003c210': ('VSync', 'F'), '0x8003c4a0': ('ResetCallback', 'F'), '0x8003c530': ('VSyncCallback', 'F'), '0x8003c594': ('StopCallback', 'F'),
'0x8003cff0': ('SetVideoMode', 'F'), '0x8003d020': ('__addsf3', 'F'), '0x8003d1d0': ('__eqsf2', 'D'), '0x8003d200': ('__fixdfsi', 'D'),
'0x8003d3c0': ('__fixsfsi', 'D'), '0x8003d470': ('__floatsidf', 'F'), '0x8003d650': ('__floatsisf', 'D'), '0x8003d720': ('__mulsf3', 'F'),
'0x8003d860': ('__subdf3', 'F'), '0x8003dc00': ('', 'X'), '0x8003ddc0': ('__subsf3', 'F'),
'0x8003dec0': ('SsEnd', 'F'), '0x8003df70': ('SsInit', 'F'), '0x8003e050': ('SsQuit', 'F'), '0x8003e070': ('SsSetSerialAttr', 'F'),
'0x8003e130': ('SsSetMVol', 'F'), '0x8003e3b0': ('SsStart', 'F'), '0x8003ec00': ('', 'X'), '0x8003f4c0': ('SsSetSerialVol', 'F'),
'0x8003f5d0': ('SsSetTickMode', 'F'), '0x8003f940': ('SsUtAllKeyOff', 'D?'), '0x8003fa90': ('SsUtKeyOnV', 'F'), '0x8003fdec': ('SsUtKeyOffV', 'D'),
'0x8003ffac': ('SsUtSetVVol', 'F'), '0x80041018': ('', 'X'), '0x80041ee0': ('SsSetAutoKeyOffMode', 'F'), '0x80041ef0': ('SsSetMono', 'F'),
'0x80041f00': ('SsSetStereo', 'F'), '0x80041f10': ('SsVabClose', 'D'), '0x80041fc0': ('SsVabOpenHeadSticky', 'F'), '0x80042000': ('', 'X'),
'0x80042420': ('SsVabTransBody', 'F'), '0x800424e0': ('SsVabTransBodyPartly', 'F'), '0x80042670': ('SsVabTransCompleted', 'F'),
'0x800440b0': ('SpuGetKeyStatus', 'F'), '0x80044200': ('SpuSetTransferMode', 'F'),
'0x80044fc0': ('MemCardInit', 'D'), '0x80044ff0': ('MemCardEnd', 'D'), '0x80045860': ('MemCardStart', 'D'), '0x800458d0': ('MemCardStop', 'D'),
'0x80045910': ('MemCardExist', 'D'), '0x80045c94': ('MemCardAccept', 'D'), '0x80045fa4': ('MemCardOpen', 'D'), '0x8004612c': ('MemCardClose', 'D'),
'0x80046170': ('MemCardReadData', 'D'), '0x800467b0': ('MemCardWriteFile', 'D'), '0x80046c64': ('MemCardCallback', 'D'),
'0x80046d94': ('MemCardCreateFile', 'D'), '0x800472fc': ('', ''),
'0x80049370': ('DsInit', 'D'), '0x800494b4': ('DsReset', 'D?'), '0x800495e0': ('DsCommand', 'D'), '0x80049824': ('DsPacket', 'D'),
'0x80049bc8': ('DsSync', 'D'), '0x80049e4c': ('DsFlush', 'D?'), '0x80049edc': ('DsSystemStatus', 'D?'), '0x80049f28': ('DsQueueLen', 'D?'),
'0x80049f38': ('DsStatus', 'D'), '0x8004cb00': ('DsMix', 'F'), '0x8004cb20': ('DsGetSector', 'F'), '0x8004cb80': ('DsIntToPos', 'F'),
'0x8004cc84': ('DsPosToInt', 'F'), '0x8004d280': ('DsStartReadySystem', 'F'), '0x8004d304': ('DsEndReadySystem', 'F'),
'0x8004d368': ('DsReadySystemMode', 'F'), '0x8004d820': ('DsSyncCallback', 'F'), '0x8004d834': ('DsReadyCallback', 'F'),
'0x8004d8a0': ('PadStartCom', 'F'), '0x8004d92c': ('PadGetState', 'F'), '0x8004d9f8': ('PadInfoMode', 'D'), '0x8004dc6c': ('PadSetActAlign', 'D'),
'0x8004dcec': ('PadSetAct', 'D'), '0x8004fd40': ('PadInitDirect', 'F'),
'0x80050920': ('McxStartCom', 'D'), '0x80050990': ('McxStopCom', 'D'), '0x800510bc': ('McxSync', 'D'), '0x8005149c': ('McxGetApl', 'D'),
'0x80052c94': ('McxShowTrans', 'D'), '0x80052dc4': ('McxHideTrans', 'D'), '0x80053214': ('', ''),
}
# Evidence for the D / D? / X rows and the two rejected FLIRT matches, shown in the notes column.
PSYQ_NOTE = {
'0x800389c0': 'IDA: string "MoveImage", VRAM-to-VRAM DMA on channel 2',
'0x800396f0': 'IDA: fills DRAWENV exactly (dtd = 1, dfe = h < 257/289 by video mode, tpage = 10)',
'0x800397b0': 'IDA: fills DISPENV (disp RECT, screen RECT zeroed, isinter/isrgb24 cleared)',
'0x800399f0': 'IDA: writes tag length 2, 0xE1 draw mode and 0xE2 texture window from a RECT; 0x80039980 writes 0xE1 only (SetDrawTPage), the two were swapped here before',
'0x80039c08': 'IDA: loads the PSY-Q default GTE constants (H 1000, ZSF3 341, ZSF4 256, DQA -4194, DQB 0x1400000, OFX/OFY 0) and sets COP2 usable',
'0x8003d1d0': 'IDA: equality with +0/-0 equal', '0x8003d200': 'IDA: double to int, err_math on overflow; one SS_DEGI site',
'0x8003d3c0': 'IDA: float to int with saturation, 19 AC_MAIN sites', '0x8003d650': 'IDA: int to float with rounding, 6 AC_MAIN sites',
'0x8003f940': 'IDA (after the segment fix): loops all voices and keys them off; Capcom passes 0',
'0x8003fdec': 'IDA: voice < 24, keys that voice off now', '0x80041f10': 'IDA: VAB id < 16, frees its SPU memory',
'0x80044fc0': 'IDA: calls InitCARD, StartCARD and the BIOS _bu_init; FLIRT match SsInitHot rejected (collision)',
'0x80044ff0': 'IDA: single call into StopCARD; Capcom teardown 0x80012D28 is MemCardStop, MemCardEnd, McxStopCom',
'0x80045860': 'IDA: resets the libmcrd state, starts the card driver, installs its vsync handler',
'0x80045910': 'IDA: queues request 1 (exist) for a channel', '0x80045c94': 'IDA: queues request 2 (accept) for a channel',
'0x80045fa4': 'IDA: (chan, name, flags); opens "bu<chan>:<name>", "file already open" guard',
'0x8004612c': 'IDA: closes the open file and clears the handle', '0x80046170': 'IDA: (adrs, ofs, bytes), 128-byte alignment checks',
'0x800467b0': 'IDA: Capcom writes "BASLUSP01060-JOJO..." from 0x801D3800, 106,496 bytes', '0x80046c64': 'IDA: stores the callback',
'0x80046d94': 'IDA: (chan, name, blocks), maps BIOS results to 0/7/4/6',
'0x800472fc': 'IDA: result mapping like MemCardCreateFile; DeleteFile or Format, not settled',
'0x80049370': 'IDA: Capcom loops until it returns 1; resets the 8-slot queue, installs the libds handlers', '0x800494b4': 'IDA: same reset without the busy check',
'0x800495e0': 'IDA: (com, param, cbsync, count) pushed into the command queue',
'0x80049824': 'IDA: (mode, DslLOC *pos, com, func, count), the exact DsPacket shape', '0x80049bc8': 'IDA: (id, result*) looks up the queue entry, returns its status',
'0x80049e4c': 'IDA: clears the 8 queue slots, ends the ready system; 10 Capcom sites', '0x80049edc': 'IDA: 1 idle, 2 busy',
'0x80049f28': 'returns the queued command count (0x80098C98); FLIRT match GsGetWorkBase rejected (one-load getter collision)',
'0x80049f38': 'IDA: returns the last status byte; Capcom tests bit 0x20',
'0x8004d9f8': 'IDA: term 1 current ID, 2 extended ID, 3 extended offset, 4 ID table; Capcom asks (port, 2, 0) to detect a DualShock',
'0x8004dc6c': 'IDA: Capcom passes the align table 0x80055E88 = 00 01 FF FF FF FF (two DualShock motors)',
'0x8004dcec': 'IDA: Capcom passes 2 motor bytes per frame from 0x80073CD8',
'0x80050920': 'IDA: installs an interrupt handler, enables VBLANK in I_MASK; called with MemCardStart', '0x80050990': 'IDA: removes the handler',
'0x800510bc': 'IDA: (mode, *cmd, *result); mode 0 blocks until the command finishes', '0x8005149c': 'IDA: command 1, (port, int *apl)',
'0x80052c94': 'IDA: command 6, (port, dir, timeout); Capcom shows it with (1, 30) while writing the save', '0x80052dc4': 'IDA: command 7, (port)',
'0x80053214': 'IDA: command 19 with two result words; McxAllInfo or McxGetSerial, not settled',
'0x8003dc00': 'not a call target: the 4 "sites" are a halfword table in PL08/PL08X (repeated 0x0C00F700)',
'0x8003ec00': 'not a call target: the one "site" is data in SS_LOVE', '0x80041018': 'not a call target: the 2 "sites" are data in PL12/PL12X',
'0x80042000': 'not a call target: the one "site" is data in SS_DEGI (a real function starts here, but nothing calls it)',
}

# addr -> (library, placeholder name, confidence, note)
I = {
'0x800351e0': ('CAPCOM', 'obj_state_dispatch', 'R', 'table[obj+0x1F](obj), table at 0x8005BFE4; one overlay site'),
'0x80035a30': ('KERNEL', 'bios_InitHeap', 'R', 'stub A0 0x39; called once from startup (0x80010098) with (heap base, size)'),
'0x80035a40': ('KERNEL', 'bios_OpenThread', 'R', 'stub B0 0x0E; Capcom passes (pc, sp, gp) from its thread record'),
'0x80035a50': ('KERNEL', 'bios_CloseThread', 'R', 'stub B0 0x0F'),
'0x80035a60': ('KERNEL', 'bios_ChangeThread', 'R', 'stub B0 0x10; always called with 0xFF000000 (the main thread) or a stored handle'),
'0x80035a70': ('KERNEL', 'EnterCriticalSection', 'R', 'syscall 1'),
'0x80035a80': ('KERNEL', 'ExitCriticalSection', 'R', 'syscall 2'),
'0x80035a90': ('KERNEL', 'swap_stack', 'R', 'returns old sp, sets sp = a0; Capcom passes the scratchpad stack 0x1F800380 (in 0x8001F0A8)'),
'0x80035bd8': ('LIBETC', 'rcnt_reset', 'G', 'clears a 16-byte record for counter index < 3 (event class 0xF2000001 passed once)'),
'0x80035c10': ('LIBC', 'bcopy', 'R', '(src, dst, n); returns src after the copy'),
'0x80035c50': ('LIBC', 'bzero', 'R', '(ptr, n)'),
'0x80035c80': ('LIBC', 'memset', 'R', '(ptr, value, n); overlays use small constant sizes (8, 28, 76)'),
'0x80035d20': ('LIBGPU', 'gpu_ResetGraph', 'S', 'ResetGraph(mode); string "ResetGraph:jtb=%08x,env=%08x". Called once at startup'),
'0x80036004': ('LIBGPU', 'gpu_SetDispMask', 'S', 'SetDispMask(on)'),
'0x8003609c': ('LIBGPU', 'gpu_DrawSync', 'S', 'DrawSync(mode); 9 exe sites; waits for the GPU queue to drain'),
'0x800362b0': ('LIBGPU', 'gpu_ClearImage', 'S', 'ClearImage(RECT*, r, g, b): VRAM fill'),
'0x80036348': ('LIBGPU', 'gpu_LoadImage', 'S', 'LoadImage(RECT*, data*): CPU to VRAM copy; 107 exe sites and 17 overlay sites: the busiest GPU call (sprite tiles, backgrounds, palettes)'),
'0x800364c0': ('LIBGPU', 'gpu_ClearOTag', 'S', 'ClearOTag(ot, n); n is 2 or 10 at the sites'),
'0x80036588': ('LIBGPU', 'gpu_ClearOTagR', 'S', 'ClearOTagR(ot, 256); ordering tables at 0x801FB800 and 0x801FBC70'),
'0x80036634': ('LIBGPU', 'gpu_DrawPrim', 'G', 'takes one packet pointer; sits between ClearOTagR and DrawOTag'),
'0x80036690': ('LIBGPU', 'gpu_DrawOTag', 'S', 'DrawOTag(ot): starts the linked-list DMA; one site'),
'0x80036700': ('LIBGPU', 'gpu_PutDrawEnv', 'S', 'PutDrawEnv(DRAWENV*)'),
'0x800368cc': ('LIBGPU', 'gpu_PutDispEnv', 'S', 'PutDispEnv(DISPENV*); extent estimate of 318 instructions probably includes neighbours'),
'0x800389c0': ('LIBGPU', 'gpu_MoveImage', 'S', 'string "MoveImage"; two overlay sites; calls VSync internally'),
'0x800396f0': ('LIBGPU', 'gpu_SetDefDrawEnv', 'G', '(DRAWENV*, x, y, w, h) with w = 384 at the sites; the display is 384 wide'),
'0x800397b0': ('LIBGPU', 'gpu_SetDefDispEnv', 'G', '(DISPENV*, x, y, w, h) with h = 240 and w = 384'),
'0x800397f0': ('LIBGPU', 'gpu_GetTPage', 'R', '(tp, abr, x, y) -> texture page word; decoded, standard formula'),
'0x80039830': ('LIBGPU', 'gpu_GetClut', 'R', '(x, y) -> (y << 6) | ((x >> 4) & 0x3F)'),
'0x80039850': ('LIBGPU', 'gpu_AddPrim', 'R', 'links packet a1 into ordering table slot a0 (swaps the 24-bit address fields)'),
'0x80039890': ('LIBGPU', 'gpu_SetSemiTrans', 'R', '(prim, on): sets bit 1 of the command byte'),
'0x800398c0': ('LIBGPU', 'gpu_SetPolyFT4', 'R', 'tag length 9, command 0x2C'),
'0x800398e0': ('LIBGPU', 'gpu_SetPolyG4', 'R', 'tag length 8, command 0x38'),
'0x80039900': ('LIBGPU', 'gpu_SetSprt16', 'R', 'tag length 3, command 0x7C'),
'0x80039920': ('LIBGPU', 'gpu_SetSprt', 'R', 'tag length 4, command 0x64'),
'0x80039940': ('LIBGPU', 'gpu_SetTile', 'R', 'tag length 3, command 0x60'),
'0x80039960': ('LIBGPU', 'gpu_SetLineF2', 'R', 'tag length 3, command 0x40'),
'0x80039980': ('LIBGPU', 'gpu_SetDrawMode', 'R', '(DR_MODE*, dfe, dtd, tpage, tw): command word 0xE1 and 0xE2'),
'0x800399b0': ('LIBGPU', 'gpu_packet_merge', 'G', 'adds the tag length of a1 to a0 if the sum stays at or below 16 words'),
'0x800399f0': ('LIBGPU', 'gpu_helper_800399f0', 'G', 'called with (x, y, 1, 31); purpose not read'),
'0x80039a90': ('LIBGTE', 'gte_rsin', 'R', 'sine of a 12-bit angle (4096 per turn), odd symmetry in code, table lookup in 0x80039ACC; 46 overlay sites in 4 modules'),
'0x80039b60': ('LIBGTE', 'gte_helper_80039b60', 'G', 'math helper with a 12-bit angle style argument (sin/cos/atan family); 41 overlay sites'),
'0x80039c08': ('LIBGTE', 'gte_op_80039c08', 'A', '7 COP2 instructions'),
'0x80039c90': ('LIBGTE', 'gte_op_80039c90', 'A', '2 COP2 instructions'),
'0x80039dc0': ('LIBGTE', 'gte_copy3_via_80039e20', 'A', 'copies three words through a helper'),
'0x80039fd0': ('LIBGTE', 'gte_op_80039fd0', 'A', '2 COP2 instructions'),
'0x8003a070': ('LIBGTE', 'gte_matrix_8003a070', 'G', 'matrix-sized offsets (+92, +184) at the sites'),
'0x8003a1b0': ('LIBGTE', 'gte_matrix_8003a1b0', 'G', 'matrix-sized offsets (+92, +104) at the sites'),
'0x8003a2f0': ('LIBGTE', 'gte_SetRotMatrix', 'R', 'loads five words into GTE control registers 0 to 4'),
'0x8003a380': ('LIBGTE', 'gte_SetTransMatrix', 'R', 'loads three words from +0x14 into GTE control registers 5 to 7'),
'0x8003a3c0': ('LIBGTE', 'gte_SetGeomOffset', 'R', '(ofx, ofy) shifted left 16 into control registers 24 and 25'),
'0x8003a3e0': ('LIBGTE', 'gte_SetGeomScreen', 'R', 'projection distance H into control register 26; sites pass 544 and 1200'),
'0x8003a714': ('LIBGTE', 'gte_op_8003a714', 'A', '16 COP2 instructions'),
'0x8003a7e0': ('LIBGTE', 'gte_op_8003a7e0', 'A', 'loads a vector with lwc2, runs a command, stores results'),
'0x8003a810': ('LIBGTE', 'gte_op_8003a810', 'A', '5 COP2 instructions'),
'0x8003a840': ('LIBGTE', 'gte_op_8003a840', 'A', '18 COP2 instructions'),
'0x8003a970': ('LIBGTE', 'gte_big_8003a970', 'G', '163 instructions, no COP2 (software matrix or trig)'),
'0x8003ac00': ('LIBGTE', 'gte_big_8003ac00', 'G', '163 instructions, no COP2'),
'0x8003bfa0': ('LIBGTE', 'gte_helper_8003bfa0', 'G', 'two-argument math helper called by two overlays'),
'0x8003c210': ('LIBETC', 'VSync', 'S', 'VSync(mode); string "VSync: timeout"'),
'0x8003c4a0': ('LIBETC', 'gpu_vec_call_0C', 'A', 'calls entry 3 of the libgpu function vector at 0x80062740'),
'0x8003c530': ('LIBETC', 'VSyncCallback', 'R', 'calls vector entry 5 with code 4 and a function pointer; Capcom installs 0x80010BD4 here (0x80010828)'),
'0x8003c594': ('LIBETC', 'gpu_vec_call_10', 'A', 'calls entry 4 of the libgpu function vector'),
'0x8003cff0': ('LIBETC', 'callback_slot_set', 'G', 'stores a0 in 0x800627C0 and returns the old value'),
'0x8003d020': ('LIBGCC', 'softfloat_8003d020', 'A', 'one overlay uses it with a 256.0f operand'),
'0x8003d1d0': ('LIBGCC', 'softfloat_cmp_eq', 'R', 'equal if bits equal or both are zero ignoring sign (0x7FFFFFFF mask)'),
'0x8003d200': ('LIBGCC', 'softfloat_8003d200', 'A', ''),
'0x8003d3c0': ('LIBGCC', 'softfloat_8003d3c0', 'A', '19 sites in one overlay'),
'0x8003d470': ('LIBGCC', 'softfloat_8003d470', 'A', ''),
'0x8003d650': ('LIBGCC', 'softfloat_8003d650', 'A', ''),
'0x8003d720': ('LIBGCC', 'softfloat_8003d720', 'A', '12 sites in one overlay; operand 0.25f at one'),
'0x8003d860': ('LIBGCC', 'softfloat_8003d860', 'A', 'operand 3.0f (0x40420000) at its site'),
'0x8003dc00': ('LIBGCC', 'softfloat_8003dc00', 'A', ''),
'0x8003ddc0': ('LIBGCC', 'softfloat_8003ddc0', 'A', ''),
'0x8003dec0': ('LIBSND', 'callbacks_stop', 'G', 'EnterCriticalSection, two vector calls, ExitCriticalSection'),
'0x8003df70': ('LIBSND', 'ResetCallback', 'G', 'reset chain: vector call, SPU init, DMA mask 7, interrupt setup'),
'0x8003e050': ('LIBSND', 'callbacks_restart', 'G', 'single call into 0x800433B0'),
'0x8003e070': ('LIBSND', 'spu_op_8003e070', 'A', '(a0, a1, 1) into 0x800443C0, an SPU routine'),
'0x8003e130': ('LIBSND', 'spu_op_8003e130', 'A', '(100 or a value, a1) into 0x800443C0'),
'0x8003e3b0': ('LIBSND', 'callbacks_8003e3b0', 'G', 'calls 0x8003E180(1)'),
'0x8003ec00': ('LIBSND', 'snd_op_8003ec00', 'A', 'overlay-only; calls 0x8003F180 and 0x80041D70'),
'0x8003f4c0': ('LIBSND', 'snd_voice_volume', 'G', '(voice, volume 127 at one site, ...) into 0x800443C0'),
'0x8003f5d0': ('LIBSND', 'snd_op_8003f5d0', 'A', 'touches the SPU state and strings'),
'0x8003f940': ('LIBSND', 'snd_op_8003f940', 'G', '15 exe sites with one argument; the most used sound call'),
'0x8003fa90': ('LIBSND', 'snd_big_8003fa90', 'G', '215 instructions; state at 0x80097400..0x800A0000'),
'0x8003fdec': ('LIBSND', 'snd_op_8003fdec', 'A', ''),
'0x8003ffac': ('LIBSND', 'snd_op_8003ffac', 'A', ''),
'0x80041018': ('LIBSND', 'snd_op_80041018', 'A', 'overlay-only'),
'0x80041ee0': ('LIBSND', 'snd_set_byte_80098570', 'R', 'stores a0 into 0x80098570'),
'0x80041ef0': ('LIBSND', 'snd_flag_on_80098520', 'R', 'sets halfword 0x80098520 to 1'),
'0x80041f00': ('LIBSND', 'snd_flag_off_80098520', 'R', 'clears halfword 0x80098520'),
'0x80041f10': ('LIBSND', 'snd_op_80041f10', 'G', 'called twice by the PAC loader for sound banks (0x400 tag path)'),
'0x80041fc0': ('LIBSND', 'snd_VabOpenHead', 'G', 'passes the internal function 0x80042028 to 0x80042030; used by the PAC loader'),
'0x80042000': ('LIBSND', 'snd_VabOpenHead_ovl', 'G', 'variant of the above used by an overlay'),
'0x80042420': ('LIBSND', 'snd_op_80042420', 'A', ''),
'0x800424e0': ('LIBSND', 'snd_op_800424e0', 'A', ''),
'0x80042670': ('LIBSND', 'spu_op_80042670', 'A', 'sign-extends a0 and calls 0x800442C0'),
'0x800440b0': ('LIBSND', 'spu_op_800440b0', 'A', 'SPU state at 0x80062900'),
'0x80044200': ('LIBSND', 'spu_SetTransferMode', 'G', 'maps a0 to two globals (0x80062970, 0x800629FC)'),
'0x80044fc0': ('LIBCARD', 'snd_init_chain', 'G', 'three calls: 0x80045020, 0x800450B0, 0x80045010'),
'0x80044ff0': ('LIBCARD', 'snd_op_80044ff0', 'G', 'single call into 0x800450F8'),
'0x80045860': ('LIBCARD', 'card_start', 'G', 'calls 0x800479C0, 0x80047BA0 and 0x8003C564'),
'0x800458d0': ('LIBCARD', 'card_stop', 'G', 'waits for the flag at 0x800A87B0 to clear, then stops'),
'0x80045910': ('LIBCARD', 'card_event_op_80045910', 'S', 'string "event multiple open"'),
'0x80045c94': ('LIBCARD', 'card_event_op_80045c94', 'S', 'string "event multiple open"'),
'0x80045fa4': ('LIBCARD', 'card_open', 'S', 'open(channel, name, mode 1): names at 0x80055F30 ("BASLUSP01060-JOJOD") and 0x80055F44 ("...-JOJOX"): the two save files'),
'0x8004612c': ('LIBCARD', 'card_sync', 'G', '8 exe sites, third argument 1 at two of them'),
'0x80046170': ('LIBCARD', 'card_read', 'S', 'string "file not open"; reads 8192-byte blocks into 0x801EF800 or 0x801D3800'),
'0x800467b0': ('LIBCARD', 'card_write', 'S', 'strings "system busy" and "file already open"'),
'0x80046c64': ('LIBCARD', 'card_set_callback', 'R', 'stores a0 (Capcom function 0x80015598) in 0x800A87F4, returns the old one'),
'0x80046d94': ('LIBCARD', 'card_file_op_80046d94', 'S', 'takes a file name at the two save names; second argument 1 or 13'),
'0x800472fc': ('LIBCARD', 'card_op_800472fc', 'S', 'string "system busy"'),
'0x80049370': ('LIBCD', 'cd_op_80049370', 'A', 'command-queue helper'),
'0x800494b4': ('LIBCD', 'cd_op_800494b4', 'A', 'touches the read callback slot'),
'0x800495e0': ('LIBCD', 'cd_Control', 'R', 'CdControl core (command, parameter, result queue slot): commands 9 (Pause), 13 (Setfilter), 14 (Setmode) at the sites; 20 exe sites in the loader'),
'0x80049824': ('LIBCD', 'cd_Control_with_callback', 'R', 'five arguments: parameter = CdlLOC at record+8, command 6 (ReadN) or 21 (SeekL), callback = Capcom function 0x8001824C or 0x800181D8'),
'0x80049bc8': ('LIBCD', 'cd_op_80049bc8', 'A', ''),
'0x80049e4c': ('LIBCD', 'cd_Init', 'R', 'clears the 8-slot command queue (24 bytes each) and starts the controller'),
'0x80049edc': ('LIBCD', 'cd_op_80049edc', 'A', ''),
'0x80049f28': ('LIBCD', 'cd_queue_count', 'R', 'returns the queued command count (0x800A8C98)'),
'0x80049f38': ('LIBCD', 'cd_Status', 'G', 'returns the status byte from 0x8004A408'),
'0x8004cb00': ('LIBCD', 'cd_op_8004cb00', 'A', 'calls 0x8004C248, returns 1'),
'0x8004cb20': ('LIBCD', 'cd_GetSector', 'G', 'copies 512 words from the controller to a buffer (0x80111000 at one site), returns 1 on success'),
'0x8004cb80': ('LIBCD', 'cd_IntToPos', 'R', 'LBA + 150 to minute/second/frame in BCD, written to a CdlLOC'),
'0x8004cc84': ('LIBCD', 'cd_PosToInt', 'R', 'CdlLOC to LBA'),
'0x8004d280': ('LIBCD', 'cd_op_8004d280', 'A', 'registers Capcom function 0x800182D4 with 600'),
'0x8004d304': ('LIBCD', 'cd_op_8004d304', 'A', 'calls 0x800495E0'),
'0x8004d368': ('LIBCD', 'cd_SetDebug', 'R', 'stores a0 in 0x80063564, returns the old value; site passes 1'),
'0x8004d820': ('LIBCD', 'cd_SyncCallback', 'R', 'stores a0 (Capcom function 0x80017CC8 at 7 sites) in 0x800A8D78, returns the old value'),
'0x8004d834': ('LIBCD', 'cd_ReadyCallback', 'R', 'stores a0 in 0x800A8D7C, returns the old value'),
'0x8004d8a0': ('LIBPAD', 'pad_start', 'A', 'called right after pad_init by the Capcom pad setup 0x80010F60 (role GUESS from the call site); calls 0x8004E090'),
'0x8004d92c': ('LIBPAD', 'cd_op_8004d92c', 'A', ''),
'0x8004d9f8': ('LIBPAD', 'cd_op_8004d9f8', 'A', ''),
'0x8004dc6c': ('LIBPAD', 'libc_op_8004dc6c', 'G', 'calls through a pointer at 0x80063594 then 0x8004F3CC with the hex digit table "0123456789ABCDEF"'),
'0x8004dcec': ('LIBPAD', 'libc_op_8004dcec', 'G', 'calls 0x8004EB10 with a2 = 2'),
'0x8004fd40': ('LIBPAD', 'pad_init', 'A', 'called once by the Capcom pad setup 0x80010F60 with the two raw pad buffers 0x8006CE68, 0x8006CE90 (role GUESS from the call site); 88 instructions; calls bzero'),
'0x80050920': ('LIBMCX', 'heap_op_80050920', 'G', 'critical section around a heap operation'),
'0x80050990': ('LIBMCX', 'heap_op_80050990', 'G', 'critical section around a heap operation (0x80045470 with 2, 0x8006364C)'),
'0x800510bc': ('LIBMCX', 'libc_op_800510bc', 'G', 'four exe sites, (a0, a1, a2) style'),
'0x8005149c': ('LIBMCX', 'libc_op_8005149c', 'G', ''),
'0x80052c94': ('LIBMCX', 'libc_op_80052c94', 'G', 'site passes (x, 1, 30)'),
'0x80052dc4': ('LIBMCX', 'libc_op_80052dc4', 'G', ''),
'0x80053214': ('LIBMCX', 'libc_op_80053214', 'G', 'calls 0x80053240 with two globals'),
}

def informative(counter):
    out = []
    for d, c in counter:
        if d.startswith('unknown') or d.startswith('unset'): continue
        out.append('%s x%d' % (d, c))
    return out[:2]

def main():
    missing = [a for a in H1 if a not in I]; extra = [a for a in I if a not in H1]
    if set(PSYQ) != set(I): sys.exit('PSYQ table mismatch: %s' % sorted(set(PSYQ) ^ set(I)))
    if missing or extra: sys.exit('classification mismatch: missing %s extra %s' % (missing, extra))
    by = collections.defaultdict(list)
    for a, (lib, name, conf, note) in I.items(): by[lib].append(a)
    conf_count = collections.Counter(v[2] for v in I.values())
    L = []
    L.append('# Phase 1 surface: the Sony-zone functions Capcom code calls\n')
    L.append('Source: the 142 distinct Sony-zone functions in `tools-phase0/out/sony_surface.json` (claims G1 and G3 of Phase 0). Facts per function come from the read-only job H1 (`out/sony_surface_h1.json`) and from `tools-phase1/surface_args.py` (call-site argument setup, `out/sony_args.json`). Classification and notes are mine (`tools-phase1/gen_surface.py`). Placeholder names were chosen before the libraries were identified; the "PSY-Q name" column has the library names from the IDA Pro 9.4 pass (`ida/IDA_RESULTS.md`), and the rows are filed under the library that name belongs to.\n')
    L.append('Confidence per row: **R** decoded from the instructions, **S** proven by a library string, **A** by address block or by the data the function touches, **G** guess (name or role). Counts: R %d, S %d, A %d, G %d.\n' % tuple(conf_count.get(k, 0) for k in 'RSAG'))
    pc = collections.Counter(v[1] for v in PSYQ.values())
    L.append('Source of the PSY-Q name: **F** IDA FLIRT signature match (psyq.sig), **D** identified from the Hex-Rays output and the Capcom call sites, **D?** the same but likely rather than proven, **X** not a real call target. Counts: F %d, D %d, D? %d, X %d, unnamed %d. Two FLIRT matches were rejected as collisions on short functions (`0x80044FC0` SsInitHot, `0x80049F28` GsGetWorkBase).\n' % (pc['F'], pc['D'], pc['D?'], pc['X'], pc['']))
    L.append('"Capcom args" lists how the first argument registers are set at the call sites (const, addr = lui+addiu address, mem = loaded, reg = computed); sites where the setup could not be followed are left out. The call counts are direct `jal` sites in Capcom exe code and in overlays (whole-file scan, the same method as G1).\n')
    L.append('## Findings that change the Phase 1 plan\n')
    L.append('1. **The Sony zone starts later than estimated.** The first library code is the BIOS stub block at `0x80035A30`. `0x800351E0` (one of the 142) is Capcom code. Four more are not called at all: their overlay "call sites" are data words (rows marked X, found in the IDA pass). The interface is 137 library functions plus the 34 internal callback targets (G4), at most 171.')
    L.append('2. **Capcom runs three cooperative threads.** See the next section. The native layer has to provide a scheduler with the same yield points, not just replace library calls.')
    L.append('3. **Pad: setup goes through two library functions; the per-frame read also queries the library and drives vibration** (corrected in the IDA pass). At startup the Capcom pad setup `0x80010F60` clears the raw pad buffers `0x8006CE68` and `0x8006CE90` and passes both to `pad_init` (`0x8004FD40`), then calls `pad_start` (`0x8004D8A0`) (section pad driver; roles GUESS from the call site). Every vertical blank the frame callback runs `0x80010FD8`, which calls the Capcom function `0x80011020` twice, for pad 0 and pad 1: it turns the raw buffers into the per-pad state records at `0x8006CEB8` and `0x8006CEC8` (current buttons at +2, read by about 19 game functions, for example `0x80025C04`). Nothing in Capcom code writes the raw buffers; the library pad driver does, probably over SIO (`0x1F801040` is accessed in `0x80053800`, GUESS until that function is read). The native replacement fills the same raw buffers (status, id and two inverted button bytes) from GameController once per frame before the callback runs, and stubs `pad_init`/`pad_start` so the emulated driver stops writing them. No change to game code. **IDA pass:** `0x80011020` also calls `PadGetState` every frame (state 1 clears the record), and sends two motor bytes with `PadSetAct`, once `PadSetActAlign` succeeded with the DualShock align table `0x80055E88`. The record layout is `+0` port (0xFF if absent), `+2` held, `+4` previous held, `+6` newly pressed, `+8` previous newly pressed. The Capcom rumble call `0x80011160(port, small, large, frames)` checks `PadInfoMode(port, 2, 0)` for a DualShock; the wrapper `0x80029714` is called from 256 overlay sites in 43 modules (hits), and the options screen buzzes with `(1, 125, 20)`. The native layer maps the two motors to GameController haptics.')
    L.append('4. **Hardware access by Capcom code is small, and Capcom code never uses the GTE.** Scratchpad (`0x1F800000..0x1F800380`) is used by the tile uploader `0x8002059C`, the scratchpad-heavy integer code at `0x8002A9B8`, `0x8002B5EC`, `0x8002BA78`, `0x8002C160` (not GTE code: the IDA pass found no COP2 instruction anywhere in Capcom exe code `0x80010000..0x80035A30`, nor in AC_MAIN, PL00 and PL02X), and the stack swap in `0x8001F0A8`. All GTE work happens inside the libgte functions Capcom calls (rsin, rcos, ratan2, RotMatrix, RotTransPers, ...), so the native layer needs those as plain C with identical fixed-point results, not a GTE emulation for game code. Real device registers: `0x1F801040` and `0x1F801070` only in `0x80053800`, root counter 2 (`0x1F801120..28`) in five functions at `0x8004E5C4..0x80050F2C`, and the SPU main volume at `0x1F801D80` in `0x8003DFB0`; all of those are inside library code.')
    L.append('5. **The file loader sits on libds (not libcd, corrected in the IDA pass) through five of its functions** (section libds). The loader fills a record with the LBA and size from the 1,060-record table (`0x80017C74`), converts the LBA with `DsIntToPos` (`cd_IntToPos`), and issues `DsPacket` (`cd_Control_with_callback`: ReadN or SeekL) plus `DsCommand` (`cd_Control`: Setmode, Pause, Setfilter). XA music uses Setfilter. The library status dump strings (`ready system`, `callbacks vsync/sync/ready`, `command execution(remain)`) are libds. This is the seam for piece B3.')
    L.append('6. **PocketStation support is in the US build** (IDA pass). Seven functions filed under libc were libmcx (section libmcx). Capcom starts it with the memory card, shows the PocketStation transfer animation while it writes the save, and queries the running PocketStation app. Overlay `M/PDA.BIN` is a memory-card file image (header `SC`, title "PocketStation" plus the Japanese game title) holding the ARM PocketStation app. The native port stubs it as absent.')
    L.append('7. **Library identification changes the native duties in places:** `0x8003DF70` is SsInit (not ResetCallback; ResetCallback is `0x8003C4A0`), `0x8003CFF0` is SetVideoMode, `0x80039980` is SetDrawTPage and `0x800399F0` is SetDrawMode (swapped before), `0x80039C08` is InitGeom, and the memory-card rows are libmcrd MemCard* calls with the BIOS card driver below them.\n')
    L.append('## Capcom coroutine scheduler (BIOS threads)\n')
    L.append('READ in `0x80010754..0x80010A90`, `0x80010D6C` and `main` `0x800100C8` (corrected after the Phase 1 review): Capcom keeps **three thread records** at `0x801FC400` (stride 0x80). Fields: `+0` state (0 free, 1 waiting N frames, 2 runnable, 3 restart with a new entry, 4 running; bit 0x10 is a separate flag set by `0x80010A48` and cleared by `0x80010A6C`), `+2` frames to wait, `+4` BIOS thread handle, `+8` stack, `+0xC` entry function, `+0x10` gp. Functions: init (`0x80010754`), create (`0x800108B8`, sets state 2 and opens the thread), set entry (`0x80010860`), wait N frames (`0x80010914`, 25 callers: state 1, `ChangeThread(0xFF000000)` back to main), delete (`0x80010948`, `0x80010998`), exit/restart (`0x800109F0`: state 3, stores the new entry, closes the thread, returns to main).\n\n**Switching is done by the main loop, not by the vblank callback.** Once per frame `main` runs, in this order: dispatcher `0x800107A0` (call at `0x80010180`: walks the 3 records in slot order; state 3 is reopened with `OpenThread(+0xC, +0x8, +0x10)`; state 2 or 3 is set to 4 and entered with `ChangeThread(handle)`; after each switch returns it calls `0x8003C530(0x80010BD4)`), mode machine `0x80017D20`, text `0x80011730`, `DrawSync`, `0x80010DD4`, vsync wait loop on `0x8003C210`, `PutDispEnv`/`PutDrawEnv`/`DrawOTag`, `ClearOTagR`, then the wait countdown `0x80010D6C` (call at `0x8001026C`: state 1 records get `+2` decremented and become state 2 at zero). The vblank callback `0x80010BD4` only reads the pads (`0x80010FD8`) and updates clock counters.\n\n**Hidden kernel dependency (not in the 142):** `0x80010754` reads the kernel thread-table pointer at address `0x110` and writes SR `0x40000404` (COP2 usable, interrupts) into slots 1 to 3 of the BIOS thread table (+0x94). The native threads must give every coroutine GTE access; nothing else of the BIOS thread table is used.\n\nThe 3-thread layout, the yield points and the order of switches define the order of game work within a frame, so the native version reproduces them (coroutines run by the main loop with strict hand-off). Switch logs for comparison are keyed to the main-loop frame.\n')
    L.append('## Libraries and what the native replacement must do\n')
    for lib, (title, duty) in LIBS.items():
        addrs = sorted(by.get(lib, []))
        if not addrs: continue
        L.append('### %s (%d functions)\n' % (title, len(addrs)))
        L.append('**Native replacement:** ' + duty + '\n')
        L.append('| Address | Placeholder name | PSY-Q name | Conf | Sites exe / overlay | Capcom args | Notes |')
        L.append('|---|---|---|---|---|---|---|')
        for a in addrs:
            lib_, name, conf, note = I[a]; x = ARGS[a]; h = H1[a]
            args = '; '.join('%s %s' % (n, ', '.join(informative(x['args'][n]))) for n in ('a0', 'a1', 'a2', 'a3') if informative(x['args'][n])) or '-'
            pn, ps = PSYQ[a]
            psyq = ('%s (%s)' % (pn, ps)) if pn else (ps or '-')
            full = '; '.join(t for t in (note, PSYQ_NOTE.get(a, '')) if t) or '-'
            L.append('| `%s` | %s | %s | %s | %d / %d (%d mod) | %s | %s |' % (a, name, psyq, conf, x['exe_sites'], x['overlay_sites'], x['overlay_modules'], args, full))
        L.append('')
    L.append('## What is not covered\n')
    L.append('- The 34 callback and table targets inside the libraries (G4) and library-internal functions: not needed once the API above is replaced.')
    L.append('- Indirect calls from Capcom code through function pointers into the libraries: not counted (as in G1). The pointers Capcom hands to libraries (`0x80010BD4`, `0x80015598`, `0x80017CC8`, `0x800181D8`, `0x8001824C`, `0x800182D4`) are the callbacks the native layer must call back into.')
    L.append('- Rows with confidence G or A need a closer read before the matching native function is written; the row note says what is known.\n')
    open(os.path.join(HERE, '..', 'PHASE1_SURFACE.md'), 'w').write('\n'.join(L) + '\n')
    print('rows', len(I), dict(conf_count), {k: len(v) for k, v in by.items()}, dict(collections.Counter(v[1] for v in PSYQ.values())))
if __name__ == '__main__': main()
