// sub_800F8970
int __fastcall sub_800F8970(int a1)
{
  int v3; // $v1

  if ( sub_800BA430(a1, (__int16 *)dword_800FFAA8, (_WORD *)(a1 + 716)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 6;
  if ( v3 == 0 )
    sub_800F8858(a1, 5u);
  return 1;
}

