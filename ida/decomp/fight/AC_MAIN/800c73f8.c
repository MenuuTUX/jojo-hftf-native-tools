// sub_800C73F8
BOOL __fastcall sub_800C73F8(int a1)
{
  unsigned __int16 i; // $s0
  int v3; // $v0
  BOOL result; // $v0

  for ( i = 0; i < 0x10u; result = ++i < 0x10u )
  {
    v3 = sub_80025548(6u, 2, 2);
    if ( v3 != 0 )
    {
      *(_DWORD *)(v3 + 128) = a1;
      *(_BYTE *)(v3 + 4) = i;
    }
  }
  return result;
}

