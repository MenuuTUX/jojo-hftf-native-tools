// sub_800F5584
int __fastcall sub_800F5584(int a1)
{
  int v2; // $v1
  int result; // $v0

  v2 = *(char *)(a1 + 77);
  if ( v2 == -1 )
    return sub_800AF7EC(a1);
  if ( v2 == 1 )
    sub_800268BC(a1, (int)off_801003CC);
  if ( *(_BYTE *)(a1 + 318) == 0 && sub_800B09DC(a1) != 0 )
    sub_800B0ABC(a1);
  result = sub_800B46A4(a1);
  if ( result == 0 )
    return sub_80026A04(a1);
  return result;
}

