// sub_800E1430
int __fastcall sub_800E1430(int a1)
{
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) != 1 )
      goto LABEL_8;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_800BB2A4(a1, 36);
    sub_800268BC(a1, (int)off_800E78C8);
  }
  if ( *(_BYTE *)(a1 + 77) != 0 )
    ++*(_BYTE *)(a1 + 8);
  sub_80026A04(a1);
LABEL_8:
  if ( *(char *)(a1 + 77) == -1 )
    sub_800AF7EC(a1);
  return sub_80026A04(a1);
}

