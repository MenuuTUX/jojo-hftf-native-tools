// sub_800F5E5C
int __fastcall sub_800F5E5C(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800FCDA0, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800F5EB4(a1, 10);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

