// sub_800E2C20
int __fastcall sub_800E2C20(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800E9E84, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800E2F4C(a1, 20);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

