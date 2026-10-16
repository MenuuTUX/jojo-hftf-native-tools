// sub_800E390C
int __fastcall sub_800E390C(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800E9CBC, (_WORD *)(a1 + 716), 1u) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      *(_BYTE *)(a1 + 518) = 4;
      sub_800E3B4C(a1, 4);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

