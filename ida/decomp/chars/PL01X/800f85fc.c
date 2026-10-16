// sub_800F85FC
int __fastcall sub_800F85FC(int a1)
{
  int v1; // $v0
  int result; // $v0

  if ( v1 != 0 )
    return 0;
  result = 0;
  if ( *(_BYTE *)(a1 + 514) != 0 )
    return result;
  if ( sub_800BA158(a1, (__int16 *)dword_800FF668, (_WORD *)(a1 + 758), 1u) == 0 )
    return 0;
  *(_BYTE *)(a1 + 518) = 9;
  *(_WORD *)(a1 + 616) = 0;
  sub_800F87D4(a1, 9);
  return 1;
}

