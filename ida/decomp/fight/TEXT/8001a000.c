// sub_8001A000
int sub_8001A000()
{
  sub_8001ED60(0x22Du, 0, 0, 0);
  byte_80089F50[0] = 24;
  dword_80089FB0[0] = 0;
  byte_80089F51 = 16;
  byte_80089F54 = 0;
  byte_80089F55 = 0;
  word_800797B0 = 0;
  word_800797B2 = 488;
  word_800797B4 = 384;
  word_800797B6 = 2;
  dword_80089F70[0] = dword_80079618[0];
  dword_80089FB8 = dword_8007961C;
  dword_80089F78 = dword_80079620;
  LoadImage((RECT *)&word_800797B0, &dword_8010D800);
  sub_80027414(2, &word_800797B0, (__int16 *)&dword_8010D800);
  dword_80089FB4 = (int)&unk_80183800;
  byte_80089F52 = 0;
  byte_80089F53 = 0;
  byte_80089F56 = 0;
  byte_80089F57 = 0;
  word_800797B0 = 0;
  word_800797B2 = 499;
  word_800797B4 = 384;
  word_800797B6 = 1;
  dword_80089F74 = dword_8007963C;
  dword_80089FBC = dword_80079668;
  dword_80089F7C = dword_8007966C;
  LoadImage((RECT *)&word_800797B0, dword_80079670);
  sub_80027414(2, &word_800797B0, (__int16 *)dword_80079670);
  word_800797B0 = 0;
  word_800797B2 = 480;
  word_800797B4 = 384;
  word_800797B6 = 8;
  LoadImage((RECT *)&word_800797B0, dword_80079628);
  return sub_80027414(2, &word_800797B0, (__int16 *)dword_80079628);
}

