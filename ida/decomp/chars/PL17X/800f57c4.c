// sub_800F57C4
int __fastcall sub_800F57C4(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800B9E98(a1, (__int16 *)dword_800FCA48, (_WORD *)(a1 + 744)) == 0;
  result = 0;
  if ( !v2 )
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 399) == 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800F59D0(a1, 5);
      return 1;
    }
  }
  return result;
}

