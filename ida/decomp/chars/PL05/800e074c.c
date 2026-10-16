// sub_800E074C
int __fastcall sub_800E074C(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800B9BEC(a1, (__int16 *)dword_800E9A6C, (_WORD *)(a1 + 744)) == 0;
  result = 0;
  if ( !v2 )
  {
    if ( *(_BYTE *)(a1 + 517) != 0 )
    {
      return 0;
    }
    else
    {
      *(_WORD *)(a1 + 616) = 0;
      *(_BYTE *)(a1 + 518) = 9;
      sub_800E08F8(a1, 9);
      return 1;
    }
  }
  return result;
}

