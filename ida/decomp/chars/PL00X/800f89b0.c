// sub_800F89B0
int __fastcall sub_800F89B0(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800FD538, (_WORD *)(a1 + 758), 1u) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      *(_BYTE *)(a1 + 518) = 16;
      sub_800F8B70(a1, 16);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

