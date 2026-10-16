// sub_800E040C
int __fastcall sub_800E040C(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $v0

  v2 = sub_800B9BEC(a1, (__int16 *)&loc_800DF000, (_WORD *)(a1 + 688));
  v3 = a1;
  if ( v2 == 0 )
  {
    v4 = sub_800B9E98(a1, (__int16 *)&loc_800DF010, (_WORD *)(a1 + 702));
    v3 = a1;
    if ( v4 == 0 )
      return 0;
  }
  sub_800E03AC(v3, 1u);
  return 1;
}

