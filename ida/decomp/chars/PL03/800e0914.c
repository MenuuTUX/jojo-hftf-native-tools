// sub_800E0914
int __fastcall sub_800E0914(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800E9F48, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800E0498(a1, 0x17u);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

