// sub_800F5704
int __fastcall sub_800F5704(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800B9BEC(a1, (__int16 *)dword_800FCA34, (_WORD *)(a1 + 702)) == 0;
  result = 0;
  if ( !v2 )
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 399) == 0 )
    {
      sub_800F59D0(a1, 2);
      return 1;
    }
  }
  return result;
}

