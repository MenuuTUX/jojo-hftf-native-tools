// sub_800E0FB4
int __fastcall sub_800E0FB4(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int result; // $v0
  int v5; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 1 )
  {
    sub_800BB708(a1);
    sub_80026A04(a1);
    result = *(unsigned __int8 *)(v3 + 543);
    if ( *(_BYTE *)(v3 + 543) == 0 )
      return result;
    ++*(_BYTE *)(a1 + 8);
    v5 = off_800EA928;
    return sub_800268BC(a1, v5);
  }
  result = 2;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    result = -2146500608;
    if ( *(_BYTE *)(a1 + 8) != 0 )
      return result;
    *(_BYTE *)(a1 + 8) = 1;
    v5 = off_800EA924;
    return sub_800268BC(a1, v5);
  }
  if ( v2 == 2 )
  {
    sub_80026A04(a1);
    result = 8;
    if ( *(_BYTE *)(v3 + 506) != 8 )
      return sub_800AF7EC(a1);
  }
  return result;
}

