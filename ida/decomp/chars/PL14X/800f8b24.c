// sub_800F8B24
int __fastcall sub_800F8B24(int a1)
{
  int result; // $v0

  if ( sub_800B09DC(a1) != 0 )
    return sub_800B0BF4(a1);
  result = 1;
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  *(_BYTE *)(a1 + 7) = 1;
  return result;
}

