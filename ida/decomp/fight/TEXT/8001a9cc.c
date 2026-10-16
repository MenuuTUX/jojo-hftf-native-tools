// sub_8001A9CC
int sub_8001A9CC()
{
  sub_8001ED60(0x1F9u, 0, 0, 0);
  byte_80089F50[0] = 52;
  dword_80089FB0[0] = 0;
  byte_80089F51 = 0;
  dword_80089FB4 = 0;
  byte_80089F52 = 48;
  byte_80089F53 = 16;
  word_800797B0 = 0;
  word_800797B2 = 488;
  word_800797B4 = 256;
  word_800797B6 = 1;
  dword_80089F70[0] = dword_80079638;
  dword_80089F74 = dword_8007963C;
  LoadImage((RECT *)&word_800797B0, &dword_8010D800);
  sub_80027414(2, &word_800797B0, (__int16 *)&dword_8010D800);
  word_800797B0 = 0;
  word_800797B2 = 489;
  word_800797B4 = 32;
  word_800797B6 = 1;
  LoadImage((RECT *)&word_800797B0, dword_8010DC00);
  return sub_80027414(2, &word_800797B0, (__int16 *)dword_8010DC00);
}

