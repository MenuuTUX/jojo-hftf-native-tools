// sub_800F8BB8
int __fastcall sub_800F8BB8(int a1)
{
  int v3; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800FF72C, (_WORD *)(a1 + 702)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 1;
  if ( v3 == 0 )
    sub_800F8D50(a1, 1);
  return 1;
}

