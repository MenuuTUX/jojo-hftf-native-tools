// sub_800FB83C
BOOL __fastcall sub_800FB83C(int a1)
{
  unsigned __int8 i; // $s0
  int v3; // $v0
  BOOL result; // $v0

  for ( i = 0; i < 0xDu; result = ++i < 0xDu )
  {
    v3 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 14);
    if ( v3 != 0 )
    {
      *(_DWORD *)(v3 + 128) = a1;
      *(_BYTE *)(v3 + 4) = i;
    }
  }
  return result;
}

