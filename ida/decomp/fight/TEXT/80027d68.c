// sub_80027D68
int sub_80027D68()
{
  int *v0; // $v1
  unsigned int i; // $a1
  unsigned int v2; // $a1
  unsigned int v3; // $a0
  char *v4; // $v1
  char *v5; // $v0
  int v6; // $t1
  int v7; // $t2
  int v8; // $t3
  unsigned int v10; // $a1
  int v11; // $a0
  unsigned int v12; // $v1
  int v13; // $v0

  v0 = &dword_8006D238;
  for ( i = 0; i < 0x12; ++i )
  {
    *(_BYTE *)v0 = 0;
    v0 = (int *)((char *)v0 + 1);
  }
  v2 = 0;
  v3 = 1;
  do
  {
    v4 = (char *)&dword_8006D238 + 18 * v3;
    v5 = (char *)&dword_8006D238 + 18 * v2;
    v6 = *((_DWORD *)v5 + 1);
    v7 = *((_DWORD *)v5 + 2);
    v8 = *((_DWORD *)v5 + 3);
    *(_DWORD *)v4 = *(_DWORD *)v5;
    *((_DWORD *)v4 + 1) = v6;
    *((_DWORD *)v4 + 2) = v7;
    *((_DWORD *)v4 + 3) = v8;
    *((_WORD *)v4 + 8) = *((_WORD *)v5 + 8);
    v2 = v3;
  }
  while ( v3++ < 7 );
  v10 = 0;
  v11 = 0;
  do
  {
    v12 = 0;
    v13 = v11;
    do
    {
      byte_8006CEE0[v13] = 0x80;
      v13 = ++v12 + v11;
    }
    while ( v12 < 0x18 );
    ++v10;
    v11 += 24;
  }
  while ( v10 < 0x20 );
  dword_8006CED4 = 0;
  return -2147024896;
}

