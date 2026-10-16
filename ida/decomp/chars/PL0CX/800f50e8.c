// sub_800F50E8
int __fastcall sub_800F50E8(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_80026A04(a1);
  sub_800BB708(a1);
  *(_DWORD *)(a1 + 108) = *(_DWORD *)(v2 + 108);
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800B2744(a1);
  return result;
}

