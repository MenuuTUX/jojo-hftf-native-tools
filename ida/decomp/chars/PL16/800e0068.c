// sub_800E0068
int __fastcall sub_800E0068(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800E6808, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800E00C0(a1, 2);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

