// sub_800F5FB0
int __fastcall sub_800F5FB0(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $v0

  v2 = sub_800BA158(a1, (__int16 *)&loc_800F4860, (_WORD *)(a1 + 772), 1u);
  v3 = a1;
  if ( v2 == 0 )
  {
    v4 = sub_800BA2C4(a1, (__int16 *)&loc_800F4870, (_WORD *)(a1 + 786), 1u);
    v3 = a1;
    if ( v4 == 0 )
      return 0;
  }
  sub_800F5BAC(v3, 0x10u);
  return 1;
}

