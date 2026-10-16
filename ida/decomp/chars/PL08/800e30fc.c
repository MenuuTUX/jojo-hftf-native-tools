// sub_800E30FC
int __fastcall sub_800E30FC(int a1)
{
  int v3; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800EA298, (_WORD *)(a1 + 702)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 3;
  if ( v3 == 0 )
    sub_800E3058(a1, 2u);
  return 1;
}

