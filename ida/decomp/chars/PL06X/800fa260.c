// sub_800FA260
int __fastcall sub_800FA260(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800FF290, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800F8438(a1, 10);
      sub_800BBAE0(a1);
      *(_BYTE *)(a1 + 603) = 4;
      return 4;
    }
  }
  return result;
}

