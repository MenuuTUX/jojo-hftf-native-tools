// sub_800F5B94
int __fastcall sub_800F5B94(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_80026A04(a1);
  result = 9;
  if ( *(_BYTE *)(a1 + 507) == 2 )
  {
    if ( *(_BYTE *)(v2 + 506) == 9 )
      return result;
  }
  else
  {
    sub_800BB708(a1);
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
  }
  return sub_800AF7EC(a1);
}

