// sub_800F5B9C
int __fastcall sub_800F5B9C(int a1)
{
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_80024104(a1, 305);
  }
  return sub_80026A04(a1);
}

