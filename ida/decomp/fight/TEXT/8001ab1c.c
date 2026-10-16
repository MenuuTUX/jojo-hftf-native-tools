// sub_8001AB1C
int sub_8001AB1C()
{
  sub_8001ED60(0x1E3u, 0, 0, 0);
  dword_80089F70[0] = (int)&dword_80115800;
  byte_80089F50[0] = 56;
  dword_80089FB0[0] = 0;
  byte_80089F51 = 0;
  word_800797B0 = 0;
  word_800797B2 = 489;
  word_800797B4 = 256;
  word_800797B6 = 2;
  LoadImage((RECT *)&word_800797B0, dword_80079624);
  sub_80027414(2, &word_800797B0, (__int16 *)dword_80079624);
  dword_80089FB8 = 0;
  dword_80089F78 = (int)&unk_8011D800;
  byte_80089F54 = 28;
  byte_80089F55 = 16;
  word_800797B0 = 0;
  word_800797B2 = 488;
  word_800797B4 = 160;
  word_800797B6 = 1;
  LoadImage((RECT *)&word_800797B0, dword_80079628);
  return sub_80027414(2, &word_800797B0, (__int16 *)dword_80079628);
}

