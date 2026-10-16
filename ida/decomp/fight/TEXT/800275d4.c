// sub_800275D4
BOOL sub_800275D4()
{
  int *v0; // $v1
  unsigned int i; // $a1
  unsigned int v2; // $a1
  unsigned int v3; // $a0
  int *v4; // $v1
  int *v5; // $v0
  int v6; // $t0
  int v7; // $t1
  int v8; // $t2
  BOOL result; // $v0

  v0 = dword_800666B0;
  for ( i = 0; i < 0x10; ++i )
  {
    *(_BYTE *)v0 = 0;
    v0 = (int *)((char *)v0 + 1);
  }
  v2 = 0;
  v3 = 1;
  do
  {
    v4 = &dword_800666B0[4 * v3];
    v5 = &dword_800666B0[4 * v2];
    v6 = v5[1];
    v7 = v5[2];
    v8 = v5[3];
    *v4 = *v5;
    v4[1] = v6;
    v4[2] = v7;
    v4[3] = v8;
    v2 = v3;
    result = v3 < 7;
  }
  while ( v3++ < 7 );
  return result;
}

