// sub_800DFE1C
int __fastcall sub_800DFE1C(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800B9BEC(a1, (__int16 *)dword_800E679C, (_WORD *)(a1 + 702)) == 0;
  result = 0;
  if ( !v2 )
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 402) == 0 )
    {
      sub_800E00C0(a1, 4);
      return 1;
    }
  }
  return result;
}

