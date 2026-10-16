// sub_800F899C
int __fastcall sub_800F899C(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800FDBF0, (_WORD *)(a1 + 688)) != 0
    || (v2 = sub_800B9E98(a1, (__int16 *)dword_800FDC00, (_WORD *)(a1 + 702)) == 0, result = 0, !v2) )
  {
    v4 = *(unsigned __int8 *)(a1 + 514);
    *(_WORD *)(a1 + 616) = 0;
    *(_BYTE *)(a1 + 518) = 4;
    if ( v4 == 0 )
      sub_800F8958(a1, 3u);
    return 1;
  }
  return result;
}

