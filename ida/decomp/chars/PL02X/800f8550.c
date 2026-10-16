// sub_800F8550
int __fastcall sub_800F8550(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800FF6B4, (_WORD *)(a1 + 716), 1u) != 0 )
      return sub_800F874C(a1, 5);
    else
      return 0;
  }
  return result;
}

