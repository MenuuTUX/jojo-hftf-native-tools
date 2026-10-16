// sub_800F86A4
int __fastcall sub_800F86A4(int a1)
{
  int result; // $v0

  if ( sub_800B9BEC(a1, (__int16 *)dword_800FDA3C, (_WORD *)(a1 + 688)) == 0 )
    return 0;
  result = 0;
  if ( *(_WORD *)(a1 + 110) == 35 )
  {
    if ( *(_BYTE *)(a1 + 514) != 0 )
    {
      *(_BYTE *)(a1 + 518) = 4;
    }
    else
    {
      sub_800F84CC(a1, 4);
      sub_800F8674(a1);
    }
    return 1;
  }
  return result;
}

