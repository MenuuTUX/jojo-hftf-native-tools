// sub_800F5954
int __fastcall sub_800F5954(int a1)
{
  int v1; // $s0
  bool v2; // dc
  int result; // $v0

  v1 = a1 + 396;
  v2 = sub_800B9BEC(a1, (__int16 *)&loc_800F4810, (_WORD *)(a1 + 702)) == 0;
  result = 0;
  if ( !v2 )
  {
    result = 1;
    if ( *(_BYTE *)(v1 + 1) == 0 )
    {
      *(_BYTE *)(v1 + 1) = 2;
      return 1;
    }
  }
  return result;
}

