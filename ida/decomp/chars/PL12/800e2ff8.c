// sub_800E2FF8
int __fastcall sub_800E2FF8(int a1)
{
  int v3; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800EA974, (_WORD *)(a1 + 702)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_BYTE *)(a1 + 518) = 2;
  if ( v3 == 0 )
    sub_800E331C(a1, 2);
  return 1;
}

