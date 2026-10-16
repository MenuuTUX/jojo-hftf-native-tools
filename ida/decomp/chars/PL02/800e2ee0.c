// sub_800E2EE0
int __fastcall sub_800E2EE0(int a1)
{
  int v1; // $v0
  int v4; // $v1

  if ( v1 != 0 || sub_800B9BEC(a1, (__int16 *)dword_800E9EF8, (_WORD *)(a1 + 786)) == 0 )
    return 0;
  v4 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 3;
  if ( v4 != 0 )
    return 1;
  else
    return sub_800E2F4C(a1, 9);
}

