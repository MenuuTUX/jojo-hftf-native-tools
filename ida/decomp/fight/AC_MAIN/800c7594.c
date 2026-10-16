// sub_800C7594
BOOL sub_800C7594()
{
  unsigned __int16 i; // $s0
  int v1; // $v0
  BOOL result; // $v0

  for ( i = 0; i < 0x14u; result = ++i < 0x14u )
  {
    v1 = sub_80025548(8u, 50, 0);
    if ( v1 != 0 )
      *(_BYTE *)(v1 + 4) = i;
  }
  return result;
}

