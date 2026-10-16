// sub_800F5674
int __fastcall sub_800F5674(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800B9BEC(a1, (__int16 *)dword_800FBFAC, (_WORD *)(a1 + 716)) == 0;
  result = 0;
  if ( !v2 )
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 404) == 0 )
    {
      sub_800F58C0(a1, 3);
      return 1;
    }
  }
  return result;
}

