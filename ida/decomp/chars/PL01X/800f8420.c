// sub_800F8420
int __fastcall sub_800F8420(int a1)
{
  int v3; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800FF628, (_WORD *)(a1 + 702)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_BYTE *)(a1 + 518) = 2;
  if ( v3 == 0 )
  {
    *(_WORD *)(a1 + 616) = 0;
    sub_800F87D4(a1, 2);
  }
  return 1;
}

