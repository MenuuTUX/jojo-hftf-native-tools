// sub_80019CB0
char *__fastcall sub_80019CB0(unsigned __int8 a1)
{
  sub_8001ED60(*((_WORD *)dword_80059EC0 + a1), 0, 0, 0);
  word_800797B0 = 0;
  word_800797B2 = 506;
  word_800797B4 = 384;
  word_800797B6 = 2;
  LoadImage((RECT *)&word_800797B0, &dword_8010D800);
  sub_80027414(2, &word_800797B0, (__int16 *)&dword_8010D800);
  dword_80089FD4 = 0;
  dword_80089F94 = (int)&unk_801F9700;
  byte_80089F62 = 56;
  byte_80089F63 = 0;
  return byte_80089F50;
}

