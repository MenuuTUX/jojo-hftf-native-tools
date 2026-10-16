// sub_800F86D4
int __fastcall sub_800F86D4(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800FF690, (_WORD *)(a1 + 786), 1u) != 0 )
    {
      *(_BYTE *)(a1 + 518) = 12;
      *(_WORD *)(a1 + 616) = 0;
      sub_800F87D4(a1, 12);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

