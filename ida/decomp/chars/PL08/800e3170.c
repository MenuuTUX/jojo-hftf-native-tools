// sub_800E3170
int __fastcall sub_800E3170(int a1)
{
  int v3; // $v1

  if ( sub_800BA430(a1, (__int16 *)dword_800EA2A8, (_WORD *)(a1 + 716)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 6;
  if ( v3 == 0 )
    sub_800E3058(a1, 5u);
  return 1;
}

