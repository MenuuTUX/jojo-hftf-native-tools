// sub_800E05E4
int __fastcall sub_800E05E4(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $v0

  v2 = sub_800B9BEC(a1, (__int16 *)&loc_800DF030, (_WORD *)(a1 + 730));
  v3 = a1;
  if ( v2 == 0 )
  {
    v4 = sub_800B9E98(a1, (__int16 *)&loc_800DF040, (_WORD *)(a1 + 744));
    v3 = a1;
    if ( v4 == 0 )
      return 0;
  }
  sub_800E03AC(v3, 7u);
  return 1;
}

