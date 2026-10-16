// sub_800F5D48
int __fastcall sub_800F5D48(int a1)
{
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_80024104(a1, 294);
    sub_800BB2A4(a1, 20);
    sub_800268BC(a1, (int)off_800FA5DC);
  }
  if ( *(char *)(a1 + 77) == -1 )
  {
    sub_800AF7EC(a1);
  }
  else if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    sub_800BB2A4(a1, 20);
  }
  return sub_80026A04(a1);
}

