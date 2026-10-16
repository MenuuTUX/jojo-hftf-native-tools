// sub_800F5134
int __fastcall sub_800F5134(int a1)
{
  if ( *(_BYTE *)(a1 + 7) != 0 && (*(_BYTE *)(a1 + 318) & 1) == 0 )
  {
    if ( sub_800B0D04(a1) )
      return sub_800B0D1C((_BYTE *)a1);
    if ( sub_800B1094(a1) )
      return sub_800B10C0(a1);
    if ( (*(_WORD *)(a1 + 470) & 0x80) != 0 )
      return sub_800F4B20(a1);
  }
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  return sub_80026A04(a1);
}

