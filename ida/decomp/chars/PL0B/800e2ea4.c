// sub_800E2EA4
int __fastcall sub_800E2EA4(int a1)
{
  int result; // $v0

  if ( sub_800B9BEC(a1, (__int16 *)dword_800E823C, (_WORD *)(a1 + 688)) == 0 )
    return 0;
  result = 0;
  if ( *(_WORD *)(a1 + 110) == 35 )
  {
    if ( *(_BYTE *)(a1 + 514) != 0 )
    {
      *(_BYTE *)(a1 + 518) = 4;
    }
    else
    {
      sub_800E2CCC(a1, 4);
      sub_800E2E74(a1);
    }
    return 1;
  }
  return result;
}

