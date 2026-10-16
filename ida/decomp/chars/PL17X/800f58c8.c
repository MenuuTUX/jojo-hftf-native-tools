// sub_800F58C8
int __fastcall sub_800F58C8(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800BA158(a1, (__int16 *)dword_800FCA78, (_WORD *)(a1 + 786), 1u) == 0;
  result = 0;
  if ( !v2 )
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 398) == 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800F59D0(a1, 8);
      return 1;
    }
  }
  return result;
}

