// sub_800E70E0
int __fastcall sub_800E70E0(int a1)
{
  int result; // $v0
  int v2; // $v0
  int v3; // $v0
  int v4; // $v1

  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    result = 1;
    if ( byte_80066CA2 != 0 )
    {
      *(_BYTE *)(a1 + 1) = 1;
    }
    else
    {
      result = byte_80066C60 & 1;
      v4 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v4;
      *(_BYTE *)(a1 + 1) = result;
      if ( v4 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 5);
        return sub_80025A50(a1, 1u);
      }
    }
  }
  else
  {
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
    {
      v2 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v2;
      result = v2 << 16;
      if ( result == 0 )
      {
        v3 = *(unsigned __int8 *)(a1 + 6);
        *(_WORD *)(a1 + 12) = 8;
        result = v3 + 1;
        *(_BYTE *)(a1 + 6) = result;
      }
    }
  }
  return result;
}

