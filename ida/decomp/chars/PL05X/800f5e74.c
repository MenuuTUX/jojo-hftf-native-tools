// sub_800F5E74
int __fastcall sub_800F5E74(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 517) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800FF24C, (_WORD *)(a1 + 716), 1u) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      *(_BYTE *)(a1 + 518) = 5;
      sub_800F60F8(a1, 5);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

