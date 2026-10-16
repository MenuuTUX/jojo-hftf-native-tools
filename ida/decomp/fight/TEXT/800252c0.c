// sub_800252C0
int sub_800252C0()
{
  unsigned int v0; // $a3
  unsigned int *v1; // $a2
  int *v2; // $a1

  v0 = 0;
  v1 = &dword_8010D800;
  v2 = dword_80065EF0;
  byte_800636E4 = 0;
  word_8006D48A = 32;
  dword_80073CC4 = (RECT *)dword_80065EE8;
  do
  {
    *((_WORD *)v2 - 2) = 4;
    *((_WORD *)v2 - 1) = 128;
    *v2 = (int)v1;
    v2 += 4;
    ++v0;
    v1 += 256;
  }
  while ( v0 < 0x20 );
  word_8006D48C = 0;
  return -2147024896;
}

