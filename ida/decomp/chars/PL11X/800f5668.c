// sub_800F5668
int __fastcall sub_800F5668(int a1)
{
  int result; // $v0

  sub_800BB648((_DWORD *)a1);
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    sub_800F7D1C(a1);
    result = *(unsigned __int8 *)(a1 + 517);
    if ( *(_BYTE *)(a1 + 517) != 0 )
      return result;
    return sub_800AF7EC(a1);
  }
  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  return result;
}

