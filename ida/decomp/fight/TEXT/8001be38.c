// sub_8001BE38
int __fastcall sub_8001BE38(unsigned __int8 a1)
{
  int v1; // $s0

  v1 = 2 * a1;
  sub_8001C7FC(*(_DWORD *)&byte_80059FB8[8 * a1], *(_DWORD *)&byte_80059FB8[4 * v1 + 4]);
  memset(&dword_8010D800, 0x7FFF, 512);
  word_800797B0 = 0;
  word_800797B2 = 511;
  word_800797B4 = 256;
  word_800797B6 = 1;
  LoadImage((RECT *)&word_800797B0, &dword_8010D800);
  sub_8001ED60(*(_WORD *)((char *)dword_80059FAC + v1), 0, 0, 0);
  dword_80089FCC = 0;
  dword_80089F8C = (int)&dword_80115800;
  byte_80089F5E = 116;
  byte_80089F5F = 0;
  word_800797B0 = 0;
  word_800797B2 = 488;
  word_800797B4 = 240;
  word_800797B6 = 1;
  LoadImage((RECT *)&word_800797B0, dword_80079624);
  return sub_80027414(2, &word_800797B0, (__int16 *)dword_80079624);
}

