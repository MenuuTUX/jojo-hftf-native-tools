// sub_8001AC48
void *__fastcall sub_8001AC48(char a1)
{
  if ( a1 != 0 )
    sub_8001AE30();
  sub_8001ED60(0x195u, 0, 0, 0);
  dword_80089FB8 = 0;
  dword_80089F78 = (int)&unk_8011D800;
  byte_80089F54 = 28;
  byte_80089F55 = 16;
  word_800797B0 = 0;
  word_800797B2 = 488;
  word_800797B4 = 160;
  word_800797B6 = 1;
  LoadImage((RECT *)&word_800797B0, dword_80079624);
  sub_80027414(2, &word_800797B0, (__int16 *)dword_80079624);
  word_800797B2 = 489;
  word_800797B4 = 16;
  LoadImage((RECT *)&word_800797B0, dword_80079628);
  sub_80027414(2, &word_800797B0, (__int16 *)dword_80079628);
  word_800797B0 = 16;
  word_800797B2 = 489;
  word_800797B4 = 176;
  LoadImage((RECT *)&word_800797B0, dword_8007962C);
  sub_80027414(2, &word_800797B0, (__int16 *)dword_8007962C);
  dword_80089FBC = (int)&unk_80125800;
  dword_80089F7C = (int)&unk_8011E800;
  byte_80089F56 = 0;
  byte_80089F57 = 0;
  return &unk_8011E800;
}

