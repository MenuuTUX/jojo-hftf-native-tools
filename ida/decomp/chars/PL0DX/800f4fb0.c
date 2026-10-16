// sub_800F4FB0
int __fastcall sub_800F4FB0(int a1)
{
  _BYTE *v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = (_BYTE *)(a1 + 396);
  if ( sub_800B9BEC(a1, (__int16 *)dword_800F7AB8, (_WORD *)(a1 + 744)) != 0
    || (v3 = sub_800B9E98(a1, (__int16 *)dword_800F7AC8, (_WORD *)(a1 + 758)) == 0, result = 0, !v3) )
  {
    result = 0;
    if ( *v2 == 0 )
    {
      sub_800F4E00(a1, 2u);
      return 1;
    }
  }
  return result;
}

