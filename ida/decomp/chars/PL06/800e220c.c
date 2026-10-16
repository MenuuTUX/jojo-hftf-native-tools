// sub_800E220C
int __fastcall sub_800E220C(int a1)
{
  int v1; // $v0
  int v2; // $a3
  int v3; // $a1
  int v4; // $v1
  int v5; // $v0
  int v6; // $v1
  int v7; // $a2
  unsigned __int16 v8; // $t0
  int v9; // $a0

  v1 = *(_DWORD *)(a1 + 380);
  v2 = *(__int16 *)(a1 + 106);
  v3 = *(_DWORD *)(a1 + 384);
  v4 = *(__int16 *)(v1 + 106);
  v5 = *(unsigned __int8 *)(v1 + 517);
  v6 = v2 - v4;
  v7 = v6;
  if ( v6 < 0 )
    v7 = -v6;
  v8 = v7;
  if ( v5 != 0 && *(unsigned __int8 *)(v3 + 11) != *(unsigned __int8 *)(a1 + 11) )
  {
    v9 = v2 - *(__int16 *)(v3 + 106);
    if ( v9 < 0 )
      v9 = *(__int16 *)(v3 + 106) - v2;
    if ( v9 << 16 < v7 << 16 )
      return (unsigned __int16)v9;
  }
  return v8;
}

