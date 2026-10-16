// sub_800F6288
int __fastcall sub_800F6288(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)&loc_800F484C, (_WORD *)(a1 + 730), 1u) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800F6060(a1, 7);
      sub_800F6030(a1);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

