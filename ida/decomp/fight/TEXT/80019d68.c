// sub_80019D68
int sub_80019D68()
{
  dword_80089FC0 = 0;
  dword_80089F80 = (int)&unk_801F1800;
  byte_80089F58 = 60;
  byte_80089F59 = 0;
  sub_8001ED60(0x29u, 0, 0, 0);
  word_800797B0 = 0;
  word_800797B2 = 504;
  word_800797B4 = 384;
  word_800797B6 = 2;
  LoadImage((RECT *)&word_800797B0, &dword_8010D800);
  return sub_80027414(2, &word_800797B0, (__int16 *)&dword_8010D800);
}

