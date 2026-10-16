// sub_8001B7EC
char *sub_8001B7EC()
{
  __int16 *v0; // $s4
  __int16 *v1; // $s4

  sub_8001ED60(0xF1u, 0, 0, 0);
  v0 = (__int16 *)dword_80079624;
  word_800797B0 = 0;
  word_800797B2 = 480;
  word_800797B4 = 384;
  word_800797B6 = 8;
  LoadImage((RECT *)&word_800797B0, dword_80079624);
  sub_80027414(2, &word_800797B0, v0);
  v1 = (__int16 *)dword_80079628;
  word_800797B0 = 0;
  word_800797B2 = 488;
  word_800797B4 = 384;
  word_800797B6 = 2;
  LoadImage((RECT *)&word_800797B0, dword_80079628);
  sub_80027414(2, &word_800797B0, v1);
  dword_80089FB4 = 0;
  dword_80089F74 = (int)&unk_80116000;
  byte_80089F52 = 24;
  byte_80089F53 = 16;
  return byte_80089F50;
}

