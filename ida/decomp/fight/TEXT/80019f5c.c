// sub_80019F5C
int sub_80019F5C()
{
  sub_8001ED60(0x193u, 0, 0, 0);
  dword_80089FB0[0] = 0;
  dword_80089F70[0] = (int)&dword_80115800;
  byte_80089F50[0] = 56;
  byte_80089F51 = 0;
  word_800797B0 = 0;
  word_800797B2 = 488;
  word_800797B4 = 384;
  word_800797B6 = 2;
  LoadImage((RECT *)&word_800797B0, &dword_8010D800);
  return sub_80027414(2, &word_800797B0, (__int16 *)&dword_8010D800);
}

