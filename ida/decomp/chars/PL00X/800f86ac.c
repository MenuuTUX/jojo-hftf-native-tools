// sub_800F86AC
int __fastcall sub_800F86AC(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800FD4D8, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800F8B70(a1, 14);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

