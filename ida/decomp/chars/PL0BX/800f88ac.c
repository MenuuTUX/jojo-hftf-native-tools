// sub_800F88AC
int __fastcall sub_800F88AC(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800B9E98(a1, (__int16 *)dword_800FDA3C, (_WORD *)(a1 + 744)) == 0;
  result = 0;
  if ( !v2 )
  {
    result = 0;
    if ( *(__int16 *)(a1 + 110) >= 36 )
    {
      if ( *(_BYTE *)(a1 + 514) != 0 )
      {
        *(_BYTE *)(a1 + 518) = 11;
      }
      else
      {
        *(_WORD *)(a1 + 616) = 0;
        sub_800F84CC(a1, 11);
        sub_800F8674(a1);
      }
      return 1;
    }
  }
  return result;
}

