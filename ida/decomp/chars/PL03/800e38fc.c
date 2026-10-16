// sub_800E38FC
int __fastcall sub_800E38FC(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v1

  if ( sub_800E34B4(a1, (unsigned __int16 *)dword_800EA344, (_WORD *)(a1 + 744)) != 0
    || sub_800E34B4(a1, (unsigned __int16 *)dword_800EA354, (_WORD *)(a1 + 758)) != 0
    || (v2 = sub_800E34B4(a1, (unsigned __int16 *)dword_800EA364, (_WORD *)(a1 + 772)) == 0, result = 0, !v2) )
  {
    v4 = *(unsigned __int8 *)(a1 + 514);
    *(_WORD *)(a1 + 616) = 0;
    *(_BYTE *)(a1 + 518) = 11;
    if ( v4 == 0 )
      sub_800E368C(a1, 9u);
    return 1;
  }
  return result;
}

