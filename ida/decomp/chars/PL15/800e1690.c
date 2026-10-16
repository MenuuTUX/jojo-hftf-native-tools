// sub_800E1690
int __fastcall sub_800E1690(int a1)
{
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
    else
      return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 1;
    sub_80024104(a1, 268);
    sub_80024104(a1, 290);
    return sub_800268BC(a1, (int)off_800E1D54);
  }
}

