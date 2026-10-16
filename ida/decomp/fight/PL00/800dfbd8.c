// sub_800DFBD8
int __fastcall sub_800DFBD8(int a1)
{
  bool v2; // dc
  int result; // $v0

  if ( *(_BYTE *)(a1 + 513) == 0 )
  {
    v2 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( v2 )
      return result;
    if ( *(char *)(a1 + 77) != -1 )
      return sub_80026A04(a1);
    return sub_800AF7EC(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 77) == 128 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_800BB2A4(a1, 9);
  }
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  return sub_80026A04(a1);
}

