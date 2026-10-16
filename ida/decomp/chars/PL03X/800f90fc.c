// sub_800F90FC
int __fastcall sub_800F90FC(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v1

  if ( sub_800F8CB4(a1, (unsigned __int16 *)dword_800FFB44, (_WORD *)(a1 + 744)) != 0
    || sub_800F8CB4(a1, (unsigned __int16 *)dword_800FFB54, (_WORD *)(a1 + 758)) != 0
    || (v2 = sub_800F8CB4(a1, (unsigned __int16 *)dword_800FFB64, (_WORD *)(a1 + 772)) == 0, result = 0, !v2) )
  {
    v4 = *(unsigned __int8 *)(a1 + 514);
    *(_WORD *)(a1 + 616) = 0;
    *(_BYTE *)(a1 + 518) = 11;
    if ( v4 == 0 )
      sub_800F8E8C(a1, 9u);
    return 1;
  }
  return result;
}

