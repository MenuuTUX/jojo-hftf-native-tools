// sub_800F5DE4
int __fastcall sub_800F5DE4(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $v0

  v2 = sub_800B9BEC(a1, (__int16 *)&loc_800F4830, (_WORD *)(a1 + 730));
  v3 = a1;
  if ( v2 == 0 )
  {
    v4 = sub_800B9E98(a1, (__int16 *)&loc_800F4840, (_WORD *)(a1 + 744));
    v3 = a1;
    if ( v4 == 0 )
      return 0;
  }
  sub_800F5BAC(v3, 7u);
  return 1;
}

