// sub_80019EB4
int sub_80019EB4()
{
  dword_80089FC4 = 0;
  dword_80089F84 = (int)&unk_801F1E00;
  byte_80089F5A = 56;
  byte_80089F5B = 16;
  sub_8001ED60(0x209u, 0, 0, 0);
  word_800797B0 = 0;
  word_800797B2 = 491;
  word_800797B4 = 384;
  word_800797B6 = 3;
  LoadImage((RECT *)&word_800797B0, &dword_8010D800);
  return sub_80027414(2, &word_800797B0, (__int16 *)&dword_8010D800);
}

