// sub_800E31E4
int __fastcall sub_800E31E4(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800EA2B8, (_WORD *)(a1 + 730)) != 0
    || (v2 = sub_800B9E98(a1, (__int16 *)dword_800EA2C8, (_WORD *)(a1 + 744)) == 0, result = 0, !v2) )
  {
    v4 = *(unsigned __int8 *)(a1 + 514);
    *(_WORD *)(a1 + 616) = 0;
    *(_BYTE *)(a1 + 518) = 9;
    if ( v4 == 0 )
      sub_800E3058(a1, 8u);
    return 1;
  }
  return result;
}

