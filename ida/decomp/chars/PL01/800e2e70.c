// sub_800E2E70
int __fastcall sub_800E2E70(int a1)
{
  int v2; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800E9E78, (_WORD *)(a1 + 772)) == 0 )
    return 0;
  v2 = *(unsigned __int8 *)(a1 + 514);
  *(_BYTE *)(a1 + 518) = 10;
  if ( v2 != 0 )
    return 0;
  *(_WORD *)(a1 + 616) = 0;
  sub_800E2FD4(a1, 10);
  return 1;
}

