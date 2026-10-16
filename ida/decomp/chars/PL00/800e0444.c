// sub_800E0444
int __fastcall sub_800E0444(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800E7AA8, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800E049C(a1, 13);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

