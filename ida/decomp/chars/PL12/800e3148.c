// sub_800E3148
int __fastcall sub_800E3148(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800EA9A4, (_WORD *)(a1 + 744), 1u) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      *(_BYTE *)(a1 + 518) = 7;
      sub_800E331C(a1, 7);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

