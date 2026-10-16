// sub_800F8674
int __fastcall sub_800F8674(int a1)
{
  int v3; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800FF6E8, (_WORD *)(a1 + 772)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 3;
  if ( v3 != 0 )
    return 1;
  else
    return sub_800F874C(a1, 11);
}

