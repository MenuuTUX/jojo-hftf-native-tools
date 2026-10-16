// sub_800E5A74
int __fastcall sub_800E5A74(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800E822C, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800E2CCC(a1, 10);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

