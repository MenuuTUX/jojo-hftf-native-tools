// sub_8002D138
BOOL sub_8002D138()
{
  int *v0; // $v1
  unsigned int i; // $a0
  unsigned int v2; // $a0
  int v3; // $v0
  int *v4; // $v1
  int *v5; // $v0
  int *v6; // $a1
  int v7; // $t0
  int v8; // $t1
  int v9; // $t2
  unsigned int v10; // $v0
  unsigned int v11; // $a0
  int *v12; // $a1
  int *v13; // $v1
  BOOL result; // $v0

  v0 = dword_80066298;
  for ( i = 0; i < 0x100; ++i )
  {
    *(_BYTE *)v0 = 0;
    v0 = (int *)((char *)v0 + 1);
  }
  v2 = 0;
  byte_800662B4 = 0;
  byte_800662B3 = 31;
  v3 = 1;
  do
  {
    v4 = &dword_80066298[64 * v3];
    v5 = &dword_80066298[64 * v2];
    v6 = v5 + 64;
    do
    {
      v7 = v5[1];
      v8 = v5[2];
      v9 = v5[3];
      *v4 = *v5;
      v4[1] = v7;
      v4[2] = v8;
      v4[3] = v9;
      v5 += 4;
      v4 += 4;
    }
    while ( v5 != v6 );
    v10 = v2++ << 8;
    LOBYTE(dword_80066298[64 * v2 + 7]) = *((_BYTE *)&dword_80066298[7] + v10) + 1;
    v3 = v2 + 1;
  }
  while ( v2 < 3 );
  v11 = 0;
  v12 = dword_8006D308;
  v13 = dword_80073B40;
  do
  {
    v12[31] = 0;
    v12 += 32;
    v13[31] = 0;
    result = ++v11 < 3;
    v13 += 32;
  }
  while ( v11 < 3 );
  return result;
}

