// sub_800E3130
int __fastcall sub_800E3130(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800B9BEC(a1, (__int16 *)dword_800E8270, (_WORD *)(a1 + 758)) == 0;
  result = 0;
  if ( !v2 )
  {
    if ( *(_BYTE *)(a1 + 514) != 0 )
    {
      *(_BYTE *)(a1 + 518) = 14;
    }
    else
    {
      *(_WORD *)(a1 + 616) = 1;
      sub_800E2CCC(a1, 14);
    }
    return 1;
  }
  return result;
}

