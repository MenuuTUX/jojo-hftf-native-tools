// sub_800F6300
int __fastcall sub_800F6300(int a1)
{
  int v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  v3 = sub_800B9BEC(a1, (__int16 *)&loc_800F4870, (_WORD *)(a1 + 744)) == 0;
  result = 0;
  if ( !v3 )
  {
    result = 0;
    if ( *(_BYTE *)(v2 + 513) == 0 )
    {
      sub_800F6060(a1, 11);
      sub_800F6030(a1);
      *(_WORD *)(a1 + 616) = 0;
      return 1;
    }
  }
  return result;
}

