// sub_800A45D8
int __fastcall sub_800A45D8(int a1, int a2)
{
  int v2; // $a2
  int result; // $v0
  int v4; // $v1
  int v5; // $v0

  v2 = *(unsigned __int16 *)(a1 + 8);
  if ( *(_WORD *)(a1 + 8) != 0 )
  {
    v5 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v5;
    result = v5 << 16;
    if ( result == 0 )
      return sub_800A46A0(a1, a2, v2);
  }
  else
  {
    result = (unsigned __int8)byte_80066CA5[2];
    if ( byte_80066CA5[2] != 0 )
    {
      *(_WORD *)(a1 + 8) = v2 + 1;
      *(_WORD *)(a1 + 12) = 90;
      v4 = sub_80025548(8u, 26, 3);
      result = 2;
      if ( v4 != 0 )
        *(_BYTE *)(v4 + 4) = 2;
    }
  }
  return result;
}

