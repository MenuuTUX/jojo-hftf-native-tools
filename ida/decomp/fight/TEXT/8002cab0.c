// sub_8002CAB0
BOOL sub_8002CAB0()
{
  int v0; // $s2
  int v1; // $s3
  TILE *v2; // $s1
  int i; // $s0
  int v4; // $s2
  int v5; // $s3
  POLY_G4 *v6; // $s1
  int j; // $s0
  BOOL result; // $v0

  v0 = 0;
  v1 = 3;
  do
  {
    v2 = (TILE *)&dword_800660E8[v1];
    for ( i = 0; i < 4; ++i )
    {
      SetTile(v2);
      SetSemiTrans(v2++, 0);
    }
    ++v0;
    v1 += 16;
  }
  while ( v0 < 2 );
  v4 = 0;
  v5 = 35;
  do
  {
    v6 = (POLY_G4 *)&dword_800660E8[v5];
    for ( j = 0; j < 4; ++j )
    {
      SetPolyG4(v6);
      SetSemiTrans(v6++, 0);
    }
    result = ++v4 < 2;
    v5 += 36;
  }
  while ( v4 < 2 );
  return result;
}

