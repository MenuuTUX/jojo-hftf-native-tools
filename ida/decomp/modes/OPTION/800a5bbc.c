// sub_800A5BBC
BOOL sub_800A5BBC()
{
  int v0; // $v1

  sub_80025280();
  dword_80066CE8 = *((__int16 *)&loc_800A7A7C + 2 * BYTE2(dword_800782D0[5])) << 16;
  dword_80066D4C = dword_80066CE8;
  v0 = *((__int16 *)&loc_800A7A7C + 2 * BYTE2(dword_800782D0[5]) + 1);
  byte_80066CDF = 16;
  word_80066D1C = 32;
  word_80066D1E = 32;
  byte_80066D28 = 8;
  word_80066D24 = 432;
  dword_80066D20 = (int)&dword_8010B800;
  byte_80066D29 = 0x80;
  dword_80066CEC = v0 << 16;
  dword_80066D50 = v0 << 16;
  return sub_8002B4E4((int)&dword_80066CD8, (int)dword_8008EBD8);
}

