// sub_800E053C
int __fastcall sub_800E053C(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800EA784, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800E0594(a1, 17);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

