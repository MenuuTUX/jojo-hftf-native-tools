// sub_800F5980
int __fastcall sub_800F5980(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $v0

  v2 = sub_800B9BEC(a1, (__int16 *)dword_800FD5E4, (_WORD *)(a1 + 716));
  v3 = a1;
  if ( v2 == 0 )
  {
    v4 = sub_800B9E98(a1, (__int16 *)dword_800FD5F4, (_WORD *)(a1 + 730));
    v3 = a1;
    if ( v4 == 0 )
      return 0;
  }
  sub_800F5800(v3, 8u);
  return 1;
}

