// sub_800F54E8
int __fastcall sub_800F54E8(int a1)
{
  int result; // $v0

  result = sub_800B46A4(a1);
  if ( result == 0 )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
    {
      if ( *(_BYTE *)(a1 + 7) == 1 )
      {
        sub_800B42D0((_DWORD *)a1);
        if ( *(_DWORD *)(a1 + 112) == 0 )
          *(_BYTE *)(a1 + 7) = 0;
      }
    }
    else if ( (*(_BYTE *)(a1 + 318) & 1) == 0 )
    {
      if ( sub_800B0D04(a1) )
        return sub_800B0D1C((_BYTE *)a1);
      if ( sub_800B12C0(a1) )
        return sub_800B12D4((_BYTE *)a1);
      if ( (*(_WORD *)(a1 + 470) & 0x80) != 0 )
        sub_800F4CA4(a1);
    }
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
  }
  return result;
}

