// sub_800F8420
int __fastcall sub_800F8420(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800FF684, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800F874C(a1, 20);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

