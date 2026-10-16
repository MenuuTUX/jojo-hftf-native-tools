// sub_800F87F8
int __fastcall sub_800F87F8(int a1)
{
  int v3; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_80100174, (_WORD *)(a1 + 702)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_BYTE *)(a1 + 518) = 2;
  if ( v3 == 0 )
    sub_800F8B1C(a1, 2);
  return 1;
}

