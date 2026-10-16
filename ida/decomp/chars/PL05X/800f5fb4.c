// sub_800F5FB4
int __fastcall sub_800F5FB4(int a1)
{
  int result; // $v0

  if ( sub_800BA430(a1, (__int16 *)dword_800FF27C, (_WORD *)(a1 + 758)) == 0 )
    return 0;
  result = 0;
  if ( byte_80066CC4 == 0 )
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 517) == 0 )
    {
      if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 34) != 0 )
      {
        *(_WORD *)(a1 + 616) = 0;
        *(_BYTE *)(a1 + 518) = 11;
        sub_800F60F8(a1, 11);
        return 1;
      }
      return 0;
    }
  }
  return result;
}

