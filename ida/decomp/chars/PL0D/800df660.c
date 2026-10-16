// sub_800DF660
int __fastcall sub_800DF660(int a1)
{
  _BYTE *v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = (_BYTE *)(a1 + 396);
  if ( sub_800B9BEC(a1, (__int16 *)dword_800E2278, (_WORD *)(a1 + 688)) != 0
    || (v3 = sub_800B9E98(a1, (__int16 *)dword_800E2288, (_WORD *)(a1 + 702)) == 0, result = 0, !v3) )
  {
    result = 0;
    if ( *v2 == 0 )
    {
      sub_800DF600(a1, 0);
      return 1;
    }
  }
  return result;
}

