// sub_80049E4C
int sub_80049E4C()
{
  int v0; // $a1
  int *v1; // $a0
  int v2; // $v1
  char *v3; // $v0

  sub_8004B18C();
  v0 = 0;
  v1 = dword_80098BD0;
  dword_80098C98 = 0;
  dword_80098C94 = 0;
  dword_80098C90 = 0;
  do
  {
    v2 = 3;
    v3 = (char *)v1 + 3;
    *v1 = 0;
    *((_BYTE *)v1 + 4) = 0;
    do
    {
      v3[5] = 0;
      --v2;
      --v3;
    }
    while ( v2 >= 0 );
    v1[3] = 0;
    v1[4] = 0;
    v1[5] = 0;
    ++v0;
    v1 += 6;
  }
  while ( v0 < 8 );
  DsEndReadySystem();
  return sub_8004B204();
}

