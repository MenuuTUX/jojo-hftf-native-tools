// sub_800F6F8C
int __fastcall sub_800F6F8C(int a1)
{
  int v3; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800FB5BC, (_WORD *)(a1 + 688)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 2;
  if ( v3 == 0 )
    sub_800F6F48(a1, 3u);
  return 1;
}

