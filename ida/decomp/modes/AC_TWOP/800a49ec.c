// sub_800A49EC
int __fastcall sub_800A49EC(int a1, int a2)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $v0

  if ( *(_WORD *)(a1 + 8) != 0 )
  {
    v4 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v4;
    result = v4 << 16;
    if ( result == 0 )
      return sub_800A4BB0(a1, a2);
  }
  else
  {
    result = (unsigned __int8)byte_80066CA5[2];
    if ( byte_80066CA5[2] != 0 )
    {
      *(_WORD *)(a1 + 8) = 1;
      *(_WORD *)(a1 + 12) = 90;
      v3 = sub_80025548(8u, 26, 3);
      result = 2;
      if ( v3 != 0 )
        *(_BYTE *)(v3 + 4) = 2;
    }
  }
  return result;
}

