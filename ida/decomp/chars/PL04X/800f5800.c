// sub_800F5800
int __fastcall sub_800F5800(int a1)
{
  int result; // $v0

  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  result = sub_800B46A4(a1);
  if ( result == 0 )
    return sub_80026A04(a1);
  return result;
}

