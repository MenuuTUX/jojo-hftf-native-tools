// sub_800F847C
int __fastcall sub_800F847C(int a1)
{
  int v3; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800FF694, (_WORD *)(a1 + 688)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 3;
  if ( v3 != 0 )
    return 1;
  else
    return sub_800F874C(a1, 3);
}

