// sub_800F83C4
int __fastcall sub_800F83C4(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v0

  v2 = sub_800B9BEC(a1, (__int16 *)dword_800FF618, (_WORD *)(a1 + 688)) == 0;
  result = 0;
  if ( !v2 )
  {
    v4 = *(unsigned __int8 *)(a1 + 514);
    *(_BYTE *)(a1 + 518) = 0;
    if ( v4 == 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800F87D4(a1, 0);
    }
    return 1;
  }
  return result;
}

