// sub_800FB4F8
int __fastcall sub_800FB4F8(int a1)
{
  bool v2; // dc
  int result; // $v0

  *(_BYTE *)(a1 + 184) = 0;
  v2 = sub_800B46A4(a1) != 0;
  result = -1;
  if ( !v2 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800C1F38(a1);
    else
      return sub_80026A04(a1);
  }
  return result;
}

