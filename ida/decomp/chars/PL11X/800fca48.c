// sub_800FCA48
int __fastcall sub_800FCA48(int a1)
{
  int result; // $v0
  int v3; // $v0
  int v4; // $v0
  int v5; // $v1

  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    result = 1;
    if ( byte_80066CA2 != 0 )
    {
      *(_BYTE *)(a1 + 1) = 1;
    }
    else
    {
      sub_80026A04(a1);
      result = byte_80066C60 & 1;
      v5 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      *(_BYTE *)(a1 + 1) = result;
      if ( v5 << 16 == 0 )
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
      sub_80026A04(a1);
      v3 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v3;
      result = v3 << 16;
      if ( result == 0 )
      {
        v4 = *(unsigned __int8 *)(a1 + 6);
        *(_WORD *)(a1 + 12) = 8;
        result = v4 + 1;
        *(_BYTE *)(a1 + 6) = result;
      }
    }
  }
  return result;
}

