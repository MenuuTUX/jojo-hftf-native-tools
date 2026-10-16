// sub_800E2B68
int __fastcall sub_800E2B68(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800E9E08, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800E2FD4(a1, 16);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

