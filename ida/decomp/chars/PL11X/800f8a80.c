// sub_800F8A80
int __fastcall sub_800F8A80(int a1)
{
  int v3; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800FDC10, (_WORD *)(a1 + 716)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 7;
  if ( v3 == 0 )
    sub_800F8958(a1, 6u);
  return 1;
}

