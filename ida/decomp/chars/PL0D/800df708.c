// sub_800DF708
int __fastcall sub_800DF708(int a1)
{
  _BYTE *v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = (_BYTE *)(a1 + 396);
  if ( sub_800B9BEC(a1, (__int16 *)dword_800E2298, (_WORD *)(a1 + 716)) != 0
    || (v3 = sub_800B9E98(a1, (__int16 *)dword_800E22A8, (_WORD *)(a1 + 730)) == 0, result = 0, !v3) )
  {
    result = 0;
    if ( *v2 == 0 )
    {
      sub_800DF600(a1, 1u);
      return 1;
    }
  }
  return result;
}

