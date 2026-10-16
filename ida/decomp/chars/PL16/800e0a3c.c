// sub_800E0A3C
int __fastcall sub_800E0A3C(int a1)
{
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_800BB2A4(a1, 9);
    sub_800268BC(a1, (int)off_800E6C5C);
  }
  if ( *(char *)(a1 + 77) == -1 )
    sub_800AF7EC(a1);
  return sub_80026A04(a1);
}

