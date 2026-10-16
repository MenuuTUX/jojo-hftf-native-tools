// sub_80048CC0
int sub_80048CC0()
{
  int v0; // $a2
  int v1; // $a0
  int *v2; // $v0
  char *v3; // $v1

  v0 = dword_80098BD0[6 * dword_80098C90];
  do
  {
    if ( dword_80098C98 <= 0 )
      break;
    v1 = 3;
    v2 = &dword_80098BD0[6 * dword_80098C90];
    v3 = (char *)v2 + 3;
    *v2 = 0;
    *((_BYTE *)v2 + 4) = 0;
    do
    {
      v3[5] = 0;
      --v1;
      --v3;
    }
    while ( v1 >= 0 );
    v2[3] = 0;
    v2[4] = 0;
    v2[5] = 0;
    if ( ++dword_80098C90 >= 8 )
      dword_80098C90 = 0;
    --dword_80098C98;
  }
  while ( dword_80098BD0[6 * dword_80098C90] == v0 );
  dword_80098C94 = dword_80098C90;
  return dword_80098C90;
}

