// sub_800FBF6C
int __fastcall sub_800FBF6C(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800FF404, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800F8800(a1, 19);
      sub_800BBAE0(a1);
      *(_BYTE *)(a1 + 603) = 4;
      return 4;
    }
  }
  return result;
}

