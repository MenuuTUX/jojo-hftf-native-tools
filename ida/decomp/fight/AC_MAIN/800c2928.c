// sub_800C2928
int __fastcall sub_800C2928(int a1)
{
  if ( sub_800B1698(a1) != 0 )
    return sub_800C4778(a1);
  if ( sub_800B3348(a1) )
    return sub_800C102C(a1);
  if ( sub_800C36F4(a1) )
    return sub_800C3EF8(a1);
  if ( sub_800B0160(a1) )
    return sub_800C2CFC(a1);
  if ( *(_BYTE *)(a1 + 508) == 1 )
  {
    if ( sub_800B12C0(a1) )
      return sub_800C2BA4(a1);
  }
  else if ( sub_800AFCE8(a1) != 0 )
  {
    return sub_800C2530(a1);
  }
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800C1F38(a1);
  else
    return sub_80026A04(a1);
}

