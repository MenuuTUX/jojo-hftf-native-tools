// sub_800E19FC
int __fastcall sub_800E19FC(int a1)
{
  int v3; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800E5DEC, (_WORD *)(a1 + 730)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 8;
  if ( v3 == 0 )
    sub_800E1748(a1, 9u);
  return 1;
}

