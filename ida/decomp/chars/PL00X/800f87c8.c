// sub_800F87C8
int __fastcall sub_800F87C8(int a1)
{
  int v3; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800FD4F8, (_WORD *)(a1 + 702)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 2;
  if ( v3 == 0 )
    sub_800F8B70(a1, 2);
  return 1;
}

