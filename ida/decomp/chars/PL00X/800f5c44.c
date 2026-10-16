// sub_800F5C44
int __fastcall sub_800F5C44(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800FD2A8, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800F5C9C(a1, 13);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

