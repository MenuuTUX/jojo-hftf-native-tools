// sub_800F84E0
int __fastcall sub_800F84E0(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v1

  v2 = sub_800B9BEC(a1, (__int16 *)dword_800FF6A4, (_WORD *)(a1 + 702)) == 0;
  result = 0;
  if ( !v2 )
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 396) == 0 )
    {
      v4 = *(unsigned __int8 *)(a1 + 514);
      *(_WORD *)(a1 + 616) = 0;
      *(_BYTE *)(a1 + 518) = 3;
      if ( v4 != 0 )
        return 1;
      else
        return sub_800F874C(a1, 4);
    }
  }
  return result;
}

