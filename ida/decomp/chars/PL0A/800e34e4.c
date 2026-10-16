// sub_800E34E4
int __fastcall sub_800E34E4(int a1)
{
  int result; // $v0

  result = 0;
  if ( (*(unsigned __int8 *)(a1 + 515) | *(unsigned __int8 *)(a1 + 514)) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800E9F5C, (_WORD *)(a1 + 744), 1u) != 0 )
    {
      sub_800E3550(a1, 7);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

