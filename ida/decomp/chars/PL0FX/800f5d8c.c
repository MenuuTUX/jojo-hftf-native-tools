// sub_800F5D8C
int __fastcall sub_800F5D8C(int a1)
{
  int result; // $v0

  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  if ( *(_BYTE *)(a1 + 318) == 0 && sub_800B09DC(a1) != 0 )
    sub_800B0ABC(a1);
  result = sub_800B46A4(a1);
  if ( result == 0 )
    return sub_80026A04(a1);
  return result;
}

