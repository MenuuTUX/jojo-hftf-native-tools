// sub_800F6F3C
int __fastcall sub_800F6F3C(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800FF108, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800F6324(a1, 18);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

