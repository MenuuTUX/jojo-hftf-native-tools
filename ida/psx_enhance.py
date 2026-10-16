# PS1-specific setup for an IDA database of SLUS_010.60 (+ overlays).
# IDA's MIPS module has no GTE mnemonics and no I/O map; this adds both, plus PSY-Q types.
# Run inside IDA after auto-analysis: exec(open(".../psx_enhance.py").read()); psx_enhance()
import idaapi, idautils, idc, ida_segment, ida_bytes, ida_name, ida_funcs, ida_typeinf, ida_auto

IO = {0x1000:"EXP1_BASE",0x1004:"EXP2_BASE",0x1008:"EXP1_DELAY",0x100C:"EXP3_DELAY",0x1010:"BIOS_DELAY",
      0x1014:"SPU_DELAY",0x1018:"CDROM_DELAY",0x101C:"EXP2_DELAY",0x1020:"COM_DELAY",0x1060:"RAM_SIZE",
      0x1040:"JOY_DATA",0x1044:"JOY_STAT",0x1048:"JOY_MODE",0x104A:"JOY_CTRL",0x104E:"JOY_BAUD",
      0x1050:"SIO_DATA",0x1054:"SIO_STAT",0x1058:"SIO_MODE",0x105A:"SIO_CTRL",0x105C:"SIO_MISC",0x105E:"SIO_BAUD",
      0x1070:"I_STAT",0x1074:"I_MASK",0x10F0:"DMA_DPCR",0x10F4:"DMA_DICR",
      0x1800:"CD_INDEX",0x1801:"CD_REG1",0x1802:"CD_REG2",0x1803:"CD_REG3",
      0x1810:"GPU_GP0",0x1814:"GPU_GP1",0x1820:"MDEC_DATA",0x1824:"MDEC_CTRL",
      0x1D80:"SPU_MAIN_VOL_L",0x1D82:"SPU_MAIN_VOL_R",0x1D84:"SPU_REVERB_VOL_L",0x1D86:"SPU_REVERB_VOL_R",
      0x1D88:"SPU_KON",0x1D8C:"SPU_KOFF",0x1D90:"SPU_PMON",0x1D94:"SPU_NON",0x1D98:"SPU_EON",0x1D9C:"SPU_ENDX",
      0x1DA2:"SPU_REVERB_BASE",0x1DA4:"SPU_IRQ_ADDR",0x1DA6:"SPU_XFER_ADDR",0x1DA8:"SPU_XFER_FIFO",
      0x1DAA:"SPU_CNT",0x1DAC:"SPU_XFER_CTRL",0x1DAE:"SPU_STAT",0x1DB0:"SPU_CD_VOL_L",0x1DB2:"SPU_CD_VOL_R",
      0x1DB4:"SPU_EXT_VOL_L",0x1DB6:"SPU_EXT_VOL_R",0x1DB8:"SPU_CUR_VOL_L",0x1DBA:"SPU_CUR_VOL_R",0x2041:"POST"}
for n,ch in enumerate(("MDECIN","MDECOUT","GPU","CDROM","SPU","PIO","OTC")):
    b=0x1080+n*0x10; IO[b]=f"DMA_{ch}_MADR"; IO[b+4]=f"DMA_{ch}_BCR"; IO[b+8]=f"DMA_{ch}_CHCR"
for n in range(3):
    b=0x1100+n*0x10; IO[b]=f"T{n}_COUNT"; IO[b+4]=f"T{n}_MODE"; IO[b+8]=f"T{n}_TARGET"
for v in range(24):
    b=0x1C00+v*0x10
    for o,f in ((0,"VOL_L"),(2,"VOL_R"),(4,"PITCH"),(6,"ADDR"),(8,"ADSR1"),(0xA,"ADSR2"),(0xC,"ADSR_VOL"),(0xE,"REPEAT")):
        IO[b+o]=f"SPU_V{v}_{f}"

GTE_CMD = {0x01:"RTPS",0x06:"NCLIP",0x0C:"OP",0x10:"DPCS",0x11:"INTPL",0x12:"MVMVA",0x13:"NCDS",0x14:"CDP",
           0x16:"NCDT",0x1B:"NCCS",0x1C:"CC",0x1E:"NCS",0x20:"NCT",0x28:"SQR",0x29:"DCPL",0x2A:"DPCT",
           0x2D:"AVSZ3",0x2E:"AVSZ4",0x30:"RTPT",0x3D:"GPF",0x3E:"GPL",0x3F:"NCCT"}
GTE_D = ["VXY0","VZ0","VXY1","VZ1","VXY2","VZ2","RGBC","OTZ","IR0","IR1","IR2","IR3","SXY0","SXY1","SXY2","SXYP",
         "SZ0","SZ1","SZ2","SZ3","RGB0","RGB1","RGB2","RES1","MAC0","MAC1","MAC2","MAC3","IRGB","ORGB","LZCS","LZCR"]
GTE_C = ["RT11RT12","RT13RT21","RT22RT23","RT31RT32","RT33","TRX","TRY","TRZ","L11L12","L13L21","L22L23","L31L32",
         "L33","RBK","GBK","BBK","LR1LR2","LR3LG1","LG2LG3","LB1LB2","LB3","RFC","GFC","BFC","OFX","OFY","H","DQA",
         "DQB","ZSF3","ZSF4","FLAG"]

PSYQ_TYPES = r"""
typedef struct { short x, y, w, h; } RECT;
typedef struct { unsigned int tag; unsigned int code[15]; } DR_ENV;
typedef struct { RECT clip; short ofs[2]; RECT tw; unsigned short tpage; unsigned char dtd, dfe, isbg, r0, g0, b0; DR_ENV dr_env; } DRAWENV;
typedef struct { RECT disp; RECT screen; unsigned char isinter, isrgb24, pad0, pad1; } DISPENV;
typedef struct { unsigned int tag; unsigned char r0,g0,b0,code; short x0,y0; unsigned char u0,v0; unsigned short clut;
  short x1,y1; unsigned char u1,v1; unsigned short tpage; short x2,y2; unsigned char u2,v2; unsigned short pad1;
  short x3,y3; unsigned char u3,v3; unsigned short pad2; } POLY_FT4;
typedef struct { unsigned int tag; unsigned char r0,g0,b0,code; short x0,y0; unsigned char r1,g1,b1,pad1; short x1,y1;
  unsigned char r2,g2,b2,pad2; short x2,y2; unsigned char r3,g3,b3,pad3; short x3,y3; } POLY_G4;
typedef struct { unsigned int tag; unsigned char r0,g0,b0,code; short x0,y0; unsigned char u0,v0; unsigned short clut; short w,h; } SPRT;
typedef struct { unsigned int tag; unsigned char r0,g0,b0,code; short x0,y0; unsigned char u0,v0; unsigned short clut; } SPRT_16;
typedef struct { unsigned int tag; unsigned char r0,g0,b0,code; short x0,y0; short w,h; } TILE;
typedef struct { unsigned int tag; unsigned char r0,g0,b0,code; short x0,y0; short x1,y1; } LINE_F2;
typedef struct { unsigned int tag; unsigned int code[2]; } DR_MODE;
typedef struct { unsigned int tag; unsigned int code[1]; } DR_TPAGE;
typedef struct { short m[3][3]; int t[3]; } MATRIX;
typedef struct { int vx, vy, vz, pad; } VECTOR;
typedef struct { short vx, vy, vz, pad; } SVECTOR;
typedef struct { unsigned char r, g, b, cd; } CVECTOR;
typedef struct { unsigned char minute, second, sector, track; } DslLOC;
"""
PROTOS = {
 "ResetGraph":"int ResetGraph(int mode);", "SetDispMask":"void SetDispMask(int mask);", "DrawSync":"int DrawSync(int mode);",
 "ClearImage":"int ClearImage(RECT *rect, unsigned char r, unsigned char g, unsigned char b);",
 "ClearImage2":"int ClearImage2(RECT *rect, unsigned char r, unsigned char g, unsigned char b);",
 "LoadImage":"int LoadImage(RECT *rect, unsigned int *p);", "StoreImage":"int StoreImage(RECT *rect, unsigned int *p);",
 "MoveImage":"int MoveImage(RECT *rect, int x, int y);",
 "ClearOTag":"unsigned int *ClearOTag(unsigned int *ot, int n);", "ClearOTagR":"unsigned int *ClearOTagR(unsigned int *ot, int n);",
 "DrawPrim":"void DrawPrim(void *p);", "DrawOTag":"void DrawOTag(unsigned int *p);",
 "PutDrawEnv":"DRAWENV *PutDrawEnv(DRAWENV *env);", "PutDispEnv":"DISPENV *PutDispEnv(DISPENV *env);",
 "SetDefDrawEnv":"DRAWENV *SetDefDrawEnv(DRAWENV *env, int x, int y, int w, int h);",
 "SetDefDispEnv":"DISPENV *SetDefDispEnv(DISPENV *env, int x, int y, int w, int h);",
 "GetTPage":"unsigned short GetTPage(int tp, int abr, int x, int y);", "GetClut":"unsigned short GetClut(int x, int y);",
 "AddPrim":"void AddPrim(void *ot, void *p);", "SetSemiTrans":"void SetSemiTrans(void *p, int abe);",
 "SetPolyFT4":"void SetPolyFT4(POLY_FT4 *p);", "SetPolyG4":"void SetPolyG4(POLY_G4 *p);", "SetSprt16":"void SetSprt16(SPRT_16 *p);",
 "SetSprt":"void SetSprt(SPRT *p);", "SetTile":"void SetTile(TILE *p);", "SetLineF2":"void SetLineF2(LINE_F2 *p);",
 "SetDrawTPage":"void SetDrawTPage(DR_TPAGE *p, int dfe, int dtd, int tpage);",
 "SetDrawMode":"void SetDrawMode(DR_MODE *p, int dfe, int dtd, int tpage, RECT *tw);",
 "MargePrim":"int MargePrim(void *p0, void *p1);",
 "rsin":"int rsin(int a);", "rcos":"int rcos(int a);", "ratan2":"int ratan2(int y, int x);",
 "SquareRoot0":"int SquareRoot0(int a);", "SquareRoot12":"int SquareRoot12(int a);",
 "VectorNormal":"int VectorNormal(VECTOR *v0, VECTOR *v1);", "OuterProduct12":"void OuterProduct12(VECTOR *v0, VECTOR *v1, VECTOR *v2);",
 "RotMatrix":"MATRIX *RotMatrix(SVECTOR *r, MATRIX *m);", "RotMatrixZYX":"MATRIX *RotMatrixZYX(SVECTOR *r, MATRIX *m);",
 "ScaleMatrix":"MATRIX *ScaleMatrix(MATRIX *m, VECTOR *v);", "ScaleMatrixL":"MATRIX *ScaleMatrixL(MATRIX *m, VECTOR *v);",
 "SetRotMatrix":"void SetRotMatrix(MATRIX *m);", "SetTransMatrix":"void SetTransMatrix(MATRIX *m);",
 "SetGeomOffset":"void SetGeomOffset(int ofx, int ofy);", "SetGeomScreen":"void SetGeomScreen(int h);",
 "RotTransPers":"int RotTransPers(SVECTOR *v0, int *sxy, int *p, int *flag);",
 "RotTransPers4":"int RotTransPers4(SVECTOR *v0, SVECTOR *v1, SVECTOR *v2, SVECTOR *v3, int *sxy0, int *sxy1, int *sxy2, int *sxy3, int *p, int *flag);",
 "NormalClip":"int NormalClip(int sxy0, int sxy1, int sxy2);",
 "VSync":"int VSync(int mode);", "VSyncCallback":"int VSyncCallback(void (*f)(void));",
 "ResetCallback":"int ResetCallback(void);", "StopCallback":"int StopCallback(void);", "SetVideoMode":"int SetVideoMode(int mode);",
 "DsIntToPos":"DslLOC *DsIntToPos(int i, DslLOC *p);", "DsPosToInt":"int DsPosToInt(DslLOC *p);",
 "DsSyncCallback":"void *DsSyncCallback(void *func);", "DsReadyCallback":"void *DsReadyCallback(void *func);",
 "PadInitDirect":"void PadInitDirect(unsigned char *pad1, unsigned char *pad2);", "PadStartCom":"void PadStartCom(void);",
 "bcopy":"void bcopy(const void *src, void *dst, int n);", "bzero":"void bzero(void *p, int n);",
 "memset":"void *memset(void *p, int c, int n);", "InitHeap":"void InitHeap(void *head, int size);",
}

def _io_size(n):
    if n.startswith("CD_") or n == "POST": return 1
    if n in ("SPU_KON", "SPU_KOFF", "SPU_PMON", "SPU_NON", "SPU_EON", "SPU_ENDX"): return 4
    if n.startswith("SPU_") or n in ("JOY_MODE", "JOY_CTRL", "JOY_BAUD", "SIO_MODE", "SIO_CTRL", "SIO_MISC", "SIO_BAUD"): return 2
    return 4

def _segment(start, end, name, cls):
    if not ida_segment.getseg(start):
        ida_segment.add_segm(0, start, end, name, cls)

def gte_annotate():
    """Comment every COP2 instruction with its GTE meaning; return {func_ea: {op: count}}."""
    census = {}
    for seg in idautils.Segments():
        for ea in range(seg, idc.get_segm_end(seg) - 3, 4):
            if not ida_bytes.is_code(ida_bytes.get_flags(ea)): continue
            w = ida_bytes.get_dword(ea); op = w >> 26; text = None
            if op == 0x12:                                  # COP2
                rs = (w >> 21) & 31; rt = (w >> 16) & 31; rd = (w >> 11) & 31
                if w & (1 << 25):
                    cmd = w & 0x3F; text = GTE_CMD.get(cmd, "GTE_%02X" % cmd)
                    text += " sf=%d lm=%d" % ((w >> 19) & 1, (w >> 10) & 1)
                    if cmd == 0x12: text += " mx=%d v=%d cv=%d" % ((w >> 17) & 3, (w >> 15) & 3, (w >> 13) & 3)
                elif rs == 0: text = "mfc2 <- GTE.%s" % GTE_D[rd]
                elif rs == 2: text = "cfc2 <- GTE.%s" % GTE_C[rd]
                elif rs == 4: text = "mtc2 -> GTE.%s" % GTE_D[rd]
                elif rs == 6: text = "ctc2 -> GTE.%s" % GTE_C[rd]
            elif op == 0x32: text = "lwc2 -> GTE.%s" % GTE_D[(w >> 16) & 31]
            elif op == 0x3A: text = "swc2 <- GTE.%s" % GTE_D[(w >> 16) & 31]
            if text:
                idc.set_cmt(ea, text, 0)
                f = ida_funcs.get_func(ea)
                if f:
                    key = text.split()[0]
                    c = census.setdefault(f.start_ea, {}); c[key] = c.get(key, 0) + 1
    return census

def psx_enhance(false_flirt_ranges=()):
    # 1. segments: data/bss share the exe TEXT image, so make everything writable (stops Hex-Rays constant folding)
    for sea in idautils.Segments():
        sg = ida_segment.getseg(sea)
        sg.perm = ida_segment.SEGPERM_READ | ida_segment.SEGPERM_WRITE | ida_segment.SEGPERM_EXEC
        ida_segment.update_segm(sg)
    _segment(0x1F800000, 0x1F800400, "SCRATCH", "BSS")
    _segment(0x1F801000, 0x1F803000, "IO", "BSS")
    for off, n in IO.items():
        ea = 0x1F800000 + off
        size = _io_size(n)
        ida_bytes.del_items(ea, 0, size)
        ida_bytes.create_data(ea, {1: ida_bytes.byte_flag(), 2: ida_bytes.word_flag(), 4: ida_bytes.dword_flag()}[size], size, idaapi.BADADDR)
        ida_name.set_name(ea, n, ida_name.SN_NOWARN | ida_name.SN_FORCE)
    # 2. false FLIRT matches on game code
    for lo, hi in false_flirt_ranges:
        for ea in idautils.Functions(lo, hi):
            f = ida_funcs.get_func(ea); f.flags &= ~ida_funcs.FUNC_LIB; ida_funcs.update_func(f)
            ida_name.set_name(ea, "", ida_name.SN_NOWARN)
    # 3. PSY-Q types and prototypes on FLIRT-named functions
    til = ida_typeinf.get_idati()
    errs = ida_typeinf.parse_decls(til, PSYQ_TYPES, None, ida_typeinf.HTI_PAKDEF)
    for t in ("RECT","DR_ENV","DRAWENV","DISPENV","POLY_FT4","POLY_G4","SPRT","SPRT_16","TILE","LINE_F2","DR_MODE","DR_TPAGE","MATRIX","VECTOR","SVECTOR","CVECTOR","DslLOC"):
        idc.import_type(-1, t)
    applied = 0
    for name, decl in PROTOS.items():
        ea = idc.get_name_ea_simple(name)
        if ea != idaapi.BADADDR and idc.SetType(ea, decl): applied += 1
    # 4. GTE
    census = gte_annotate()
    ida_auto.auto_wait()
    return {"type_errors": errs, "protos_applied": applied, "gte_functions": len(census)}, census
