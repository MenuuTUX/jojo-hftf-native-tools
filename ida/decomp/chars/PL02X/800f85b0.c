// sub_800F85B0
int __fastcall sub_800F85B0(int a1)
{
  int result; // $v0

  result = 0;
  if ( (*(unsigned __int8 *)(a1 + 515) | *(unsigned __int8 *)(a1 + 514)) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800FF6C4, (_WORD *)(a1 + 744), 1u) != 0 )
      return sub_800F874C(a1, 7);
    else
      return 0;
  }
  return result;
}

