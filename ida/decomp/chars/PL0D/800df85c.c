// sub_800DF85C
int __fastcall sub_800DF85C(int a1)
{
  _BYTE *v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = (_BYTE *)(a1 + 396);
  if ( sub_800B9BEC(a1, (__int16 *)dword_800E22D8, (_WORD *)(a1 + 772)) != 0
    || (v3 = sub_800B9E98(a1, (__int16 *)dword_800E22E8, (_WORD *)(a1 + 786)) == 0, result = 0, !v3) )
  {
    result = 0;
    if ( *v2 == 0 )
    {
      sub_800DF600(a1, 3u);
      return 1;
    }
  }
  return result;
}

