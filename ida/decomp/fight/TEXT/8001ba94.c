// sub_8001BA94
int sub_8001BA94()
{
  dword_80089F70[0] = (int)&dword_80115800;
  byte_80089F50[0] = 24;
  dword_80089FB0[0] = 0;
  byte_80089F51 = 16;
  dword_80089FB4 = 0;
  dword_80089F74 = (int)&unk_80116000;
  byte_80089F52 = 36;
  byte_80089F53 = 0;
  sub_8001ED60(*((_WORD *)dword_80059F5C + (unsigned __int8)byte_800A36CC[off_80059B9C + 2146814264]), 0, 0, 0);
  word_800797B0 = 0;
  word_800797B2 = 488;
  word_800797B4 = 272;
  word_800797B6 = 1;
  LoadImage((RECT *)&word_800797B0, &dword_8010D800);
  sub_80027414(2, &word_800797B0, (__int16 *)&dword_8010D800);
  word_800797B0 = 0;
  word_800797B2 = 489;
  word_800797B4 = 384;
  word_800797B6 = 2;
  LoadImage((RECT *)&word_800797B0, dword_8010DC00);
  return sub_80027414(2, &word_800797B0, (__int16 *)dword_8010DC00);
}

