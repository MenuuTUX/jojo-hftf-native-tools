// sub_800F8670
int __fastcall sub_800F8670(int a1)
{
  int v2; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800FF678, (_WORD *)(a1 + 772)) == 0 )
    return 0;
  v2 = *(unsigned __int8 *)(a1 + 514);
  *(_BYTE *)(a1 + 518) = 10;
  if ( v2 != 0 )
    return 0;
  *(_WORD *)(a1 + 616) = 0;
  sub_800F87D4(a1, 10);
  return 1;
}

