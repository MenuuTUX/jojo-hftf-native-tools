// sub_800E9250
BOOL __fastcall sub_800E9250(int a1, int a2)
{
  unsigned __int8 v3; // $s0
  int v4; // $s3
  int v5; // $s1
  int v6; // $v0
  BOOL result; // $v0

  v3 = 0;
  v4 = a2 << 24;
  v5 = *(_DWORD *)(a1 + 128);
  do
  {
    v6 = sub_80025548(*(_BYTE *)(v5 + 310) + 4, 0, SHIBYTE(v4));
    if ( v6 != 0 )
    {
      *(_DWORD *)(v6 + 128) = v5;
      *(_BYTE *)(v6 + 4) = v3;
      *(_WORD *)(v6 + 106) = *(_WORD *)(a1 + 106);
      *(_WORD *)(v6 + 110) = *(_WORD *)(a1 + 110);
    }
    result = ++v3 < 4u;
  }
  while ( v3 < 4u );
  return result;
}

