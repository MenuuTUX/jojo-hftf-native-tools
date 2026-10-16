// sub_800E06E4
int __fastcall sub_800E06E4(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800B9BEC(a1, (__int16 *)dword_800E9A5C, (_WORD *)(a1 + 730)) == 0;
  result = 0;
  if ( !v2 )
  {
    if ( *(_BYTE *)(a1 + 517) != 0 )
    {
      return 0;
    }
    else
    {
      *(_WORD *)(a1 + 616) = 0;
      *(_BYTE *)(a1 + 518) = 8;
      sub_800E08F8(a1, 8);
      return 1;
    }
  }
  return result;
}

