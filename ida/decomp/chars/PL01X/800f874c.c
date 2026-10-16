// sub_800F874C
int __fastcall sub_800F874C(int a1)
{
  int v1; // $v0
  int result; // $v0
  bool v4; // dc

  if ( v1 != 0 )
    return 0;
  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    v4 = sub_800BA430(a1, (__int16 *)dword_800FF6A0, (_WORD *)(a1 + 800)) == 0;
    result = 0;
    if ( !v4 )
    {
      if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 34) != 0 )
      {
        *(_BYTE *)(a1 + 518) = 14;
        *(_WORD *)(a1 + 616) = 0;
        sub_800F87D4(a1, 14);
        return 1;
      }
      return 0;
    }
  }
  return result;
}

