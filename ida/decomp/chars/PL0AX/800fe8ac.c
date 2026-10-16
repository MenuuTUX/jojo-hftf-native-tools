// sub_800FE8AC
int __fastcall sub_800FE8AC(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 238) = *(_WORD *)(v2 + 238);
  *(_WORD *)(a1 + 240) = *(_WORD *)(v2 + 240);
  sub_80026A04(a1);
  if ( byte_80066CA2 != 0 )
  {
    result = 9;
    if ( *(_BYTE *)(v2 + 517) == 0 || *(_BYTE *)(v2 + 506) != 9 )
      return sub_800FF0FC(a1);
  }
  else
  {
    if ( *(_BYTE *)(v2 + 517) == 0 )
      return sub_800FF0FC(a1);
    if ( *(_BYTE *)(v2 + 506) != 9 )
      return sub_800FF0FC(a1);
    result = 3;
    if ( *(__int16 *)(v2 + 240) <= 0 )
      return sub_800FF0FC(a1);
    if ( *(_BYTE *)(a1 + 7) == 3 )
    {
      result = *(unsigned __int8 *)(v2 + 543);
      if ( *(_BYTE *)(v2 + 543) != 0 )
        return sub_800FF0FC(a1);
    }
  }
  return result;
}

