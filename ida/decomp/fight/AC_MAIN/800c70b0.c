// sub_800C70B0
BOOL __fastcall sub_800C70B0(int a1)
{
  int v2; // $v1
  unsigned __int16 i; // $s0
  int v4; // $v0
  BOOL result; // $v0

  v2 = sub_80025548(6u, 2, 4);
  if ( v2 != 0 )
  {
    *(_DWORD *)(v2 + 128) = a1;
    *(_BYTE *)(v2 + 18) = 1;
  }
  for ( i = 0; i < 0xAu; result = ++i < 0xAu )
  {
    v4 = sub_80025548(6u, 2, 4);
    if ( v4 != 0 )
    {
      *(_DWORD *)(v4 + 128) = a1;
      *(_BYTE *)(v4 + 4) = i;
    }
  }
  return result;
}

