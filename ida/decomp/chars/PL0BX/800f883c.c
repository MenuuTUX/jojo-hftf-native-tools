// sub_800F883C
int __fastcall sub_800F883C(int a1)
{
  int result; // $v0

  result = 0;
  if ( (*(_DWORD *)(a1 + 512) & 0xFFFF0000) == 0 )
  {
    if ( sub_800B9BEC(a1, (__int16 *)dword_800FDA60, (_WORD *)(a1 + 716)) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800F84CC(a1, 5);
      sub_800F8674(a1);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

