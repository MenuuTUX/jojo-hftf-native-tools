// sub_8001BF6C
int sub_8001BF6C()
{
  sub_8001ED60(0x80u, 0, 0, 0);
  byte_80089F5C = 0;
  byte_80089F5D = 0;
  dword_80089FCC = 0;
  byte_80089F5E = 48;
  byte_80089F5F = 0;
  word_800797B0 = 0;
  word_800797B2 = 488;
  word_800797B4 = 240;
  word_800797B6 = 1;
  dword_80089FC8 = dword_80079618[0];
  dword_80089F88 = dword_8007961C;
  dword_80089F8C = dword_80079638;
  LoadImage((RECT *)&word_800797B0, dword_80079624);
  return sub_80027414(2, &word_800797B0, (__int16 *)dword_80079624);
}

