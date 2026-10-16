// sub_800E30AC
int __fastcall sub_800E30AC(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800B9E98(a1, (__int16 *)dword_800E823C, (_WORD *)(a1 + 744)) == 0;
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
        sub_800E2CCC(a1, 11);
        sub_800E2E74(a1);
      }
      return 1;
    }
  }
  return result;
}

