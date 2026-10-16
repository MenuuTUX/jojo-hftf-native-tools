// sub_8001A928
int sub_8001A928()
{
  dword_80089FB0[0] = 0;
  dword_80089F70[0] = (int)&unk_80183800;
  byte_80089F50[0] = 52;
  byte_80089F51 = 0;
  sub_8001ED60(0xF0u, 0, 0, 0);
  word_800797B0 = 0;
  word_800797B2 = 488;
  word_800797B4 = 256;
  word_800797B6 = 1;
  LoadImage((RECT *)&word_800797B0, &dword_8010D800);
  return sub_80027414(2, &word_800797B0, (__int16 *)&dword_8010D800);
}

