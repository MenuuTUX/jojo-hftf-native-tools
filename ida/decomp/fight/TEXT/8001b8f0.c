// sub_8001B8F0
char *sub_8001B8F0()
{
  __int16 *v0; // $s3
  __int16 *v1; // $s3

  sub_8001ED60(0x192u, 0, 0, 0);
  v0 = (__int16 *)dword_80079624;
  word_800797B0 = 0;
  word_800797B2 = 480;
  word_800797B4 = 384;
  word_800797B6 = 8;
  LoadImage((RECT *)&word_800797B0, dword_80079624);
  sub_80027414(2, &word_800797B0, v0);
  v1 = (__int16 *)dword_80079628;
  word_800797B0 = 0;
  word_800797B2 = 488;
  word_800797B4 = 208;
  word_800797B6 = 1;
  LoadImage((RECT *)&word_800797B0, dword_80079628);
  sub_80027414(2, &word_800797B0, v1);
  dword_80089FB0[0] = 0;
  dword_80089F70[0] = (int)&dword_80115800;
  byte_80089F50[0] = 60;
  byte_80089F51 = 0;
  return byte_80089F50;
}

