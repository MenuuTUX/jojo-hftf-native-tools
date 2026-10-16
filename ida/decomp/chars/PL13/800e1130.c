// sub_800E1130
int __fastcall sub_800E1130(int a1)
{
  int v2; // $s0
  int v3; // $s2
  int result; // $v0
  int v5; // $a1
  bool v6; // dc

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    result = *(unsigned __int8 *)(v3 + 543);
    if ( result != 1 )
      return result;
    ++*(_BYTE *)(a1 + 8);
    v5 = off_800E5D54;
    return sub_800268BC(a1, v5);
  }
  result = 2;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    result = -2146566144;
    if ( *(_BYTE *)(a1 + 8) != 0 )
      return result;
    *(_BYTE *)(a1 + 8) = 1;
    v5 = off_800E5D50;
    return sub_800268BC(a1, v5);
  }
  if ( v2 == 2 )
  {
    sub_80026A04(a1);
    v6 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( !v6 && *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
  }
  return result;
}

