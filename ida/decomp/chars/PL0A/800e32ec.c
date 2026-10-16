// sub_800E32EC
int __fastcall sub_800E32EC(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800E9F0C, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800E3550(a1, 10);
      sub_800BBAE0(a1);
      *(_BYTE *)(a1 + 603) = 4;
      return 4;
    }
  }
  return result;
}

