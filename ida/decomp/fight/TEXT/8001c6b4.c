// sub_8001C6B4
int sub_8001C6B4()
{
  sub_8001ED60(0x207u, 0, 0, 0);
  word_800797B0 = 0;
  word_800797B2 = 510;
  word_800797B4 = 384;
  word_800797B6 = 2;
  LoadImage((RECT *)&word_800797B0, dword_80115800);
  return sub_80027414(2, &word_800797B0, (__int16 *)dword_80115800);
}

