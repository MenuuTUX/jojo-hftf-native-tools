// sub_8001A418
int sub_8001A418()
{
  int v0; // $a0

  v0 = 0;
  if ( byte_8006D2D1 == 9 )
  {
    v0 = 2;
  }
  else if ( byte_80066C6C == 0 || byte_80066C6C == 5 )
  {
    v0 = 1;
  }
  sub_8001ED60(*((_WORD *)dword_80059EF4 + v0), 0, 0, 0);
  word_800797B0 = 0;
  word_800797B2 = 494;
  word_800797B4 = 384;
  word_800797B6 = 1;
  LoadImage((RECT *)&word_800797B0, &dword_8010D800);
  sub_80027414(2, &word_800797B0, (__int16 *)&dword_8010D800);
  dword_80089FC8 = (int)&unk_801F2700;
  byte_80089F5C = 0;
  byte_80089F5D = 0;
  dword_80089F88 = (int)&unk_801F8700;
  return -2146893824;
}

