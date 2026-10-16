// sub_800E6104
BOOL __fastcall sub_800E6104(int a1)
{
  unsigned __int8 i; // $s0
  int v3; // $v0
  BOOL result; // $v0

  for ( i = 0; i < 4u; result = ++i < 4u )
  {
    v3 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 19);
    if ( v3 != 0 )
    {
      *(_DWORD *)(v3 + 128) = a1;
      *(_BYTE *)(v3 + 4) = i;
    }
  }
  return result;
}

