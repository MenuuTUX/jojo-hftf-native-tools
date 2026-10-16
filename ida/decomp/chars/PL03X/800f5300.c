// sub_800F5300
int __fastcall sub_800F5300(int a1)
{
  int result; // $v0

  sub_800BB648((_DWORD *)a1);
  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  return result;
}

