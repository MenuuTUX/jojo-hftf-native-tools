// sub_800F61A8
int __fastcall sub_800F61A8(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800FF714, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800F5BAC(a1, 0xCu);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

