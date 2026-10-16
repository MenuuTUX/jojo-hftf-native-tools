// sub_800DFF5C
int __fastcall sub_800DFF5C(int a1)
{
  int v3; // $v0

  if ( *(_BYTE *)(a1 + 319) == 0 )
  {
    if ( sub_800B3348(a1) )
      return sub_800C0AF4(a1);
    if ( sub_800B1698(a1) != 0 )
      return sub_800B1E38(a1);
    if ( sub_800B0160(a1) )
      return sub_800B0174(a1);
    if ( sub_800B0D04(a1) )
      return sub_800B0D1C((_BYTE *)a1);
    if ( sub_800B12C0(a1) )
      return sub_800B12D4((_BYTE *)a1);
  }
  if ( *(_BYTE *)(a1 + 396) != 0 )
  {
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v3 = *(_DWORD *)(a1 + 104) + 0x20000;
      else
        v3 = *(_DWORD *)(a1 + 104) - 0x20000;
      *(_DWORD *)(a1 + 104) = v3;
    }
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 396) = 0;
      return sub_800AF7EC(a1);
    }
  }
  else if ( *(_BYTE *)(a1 + 399) != 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 399) = 0;
      return sub_800AF7EC(a1);
    }
  }
  else if ( *(_BYTE *)(a1 + 517) == 0 )
  {
    return sub_800AF7EC(a1);
  }
  return sub_80026A04(a1);
}

