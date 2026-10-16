// sub_800F712C
int __fastcall sub_800F712C(int a1)
{
  int v3; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800FB5DC, (_WORD *)(a1 + 716)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 6;
  if ( v3 == 0 )
    sub_800F6F48(a1, 7u);
  return 1;
}

