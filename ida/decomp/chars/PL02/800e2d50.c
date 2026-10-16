// sub_800E2D50
int __fastcall sub_800E2D50(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800E9EB4, (_WORD *)(a1 + 716), 1u) != 0 )
      return sub_800E2F4C(a1, 5);
    else
      return 0;
  }
  return result;
}

