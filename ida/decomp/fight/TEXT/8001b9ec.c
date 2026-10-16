// sub_8001B9EC
int sub_8001B9EC()
{
  sub_8001ED60(0x14Du, 0, 0, 0);
  dword_80089FB4 = 0;
  dword_80089F74 = (int)&dword_80115800;
  byte_80089F52 = 24;
  byte_80089F53 = 16;
  word_800797B0 = 0;
  word_800797B2 = 488;
  word_800797B4 = 384;
  word_800797B6 = 2;
  LoadImage((RECT *)&word_800797B0, &dword_8010D800);
  return sub_80027414(2, &word_800797B0, (__int16 *)&dword_8010D800);
}

