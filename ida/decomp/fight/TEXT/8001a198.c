// sub_8001A198
int sub_8001A198()
{
  int v0; // $v0
  int v1; // $s0
  int v2; // $v0

  nullsub_2();
  v1 = v0;
  dword_80089FB4 = (int)&unk_80183800;
  byte_80089F52 = 0;
  byte_80089F53 = 0;
  dword_800797B8 = ((unsigned int)&unk_80183804 + v0) & 0xFFFFFFFC;
  nullsub_2();
  dword_80089F74 = dword_800797B8;
  dword_800797B8 = (dword_800797B8 + v1 + 4) & 0xFFFFFFFC;
  nullsub_2();
  byte_80089F56 = 0;
  byte_80089F57 = 0;
  dword_80089FBC = dword_800797B8;
  dword_800797B8 = (dword_800797B8 + v2 + 4) & 0xFFFFFFFC;
  nullsub_2();
  dword_80089F7C = dword_800797B8;
  nullsub_2();
  word_800797B0 = 0;
  word_800797B2 = 499;
  word_800797B4 = 384;
  word_800797B6 = 1;
  LoadImage((RECT *)&word_800797B0, &dword_8010D800);
  return sub_80027414(2, &word_800797B0, (__int16 *)&dword_8010D800);
}

