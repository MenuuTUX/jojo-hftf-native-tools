// sub_800B3348
BOOL __fastcall sub_800B3348(int a1)
{
  int v1; // $a1
  int v2; // $a2

  v1 = *(_DWORD *)(a1 + 372);
  v2 = *(_DWORD *)(a1 + 376);
  if ( *(_BYTE *)(*(_DWORD *)(v1 + 304) + 51) == 3 || *(_BYTE *)(v1 + 5) == 2 || *(_BYTE *)(v1 + 513) != 0 )
    return false;
  if ( *(_BYTE *)(a1 + 314) != 0 )
  {
    if ( *(_BYTE *)(v2 + 6) != 0 || *(_BYTE *)(v2 + 507) != 0 && *(_BYTE *)(v2 + 609) != 0 )
      return false;
  }
  else if ( *(__int16 *)(v2 + 362) <= 0 )
  {
    return false;
  }
  if ( *(_BYTE *)(a1 + 507) == 0 && *(_BYTE *)(v1 + 506) != 12 && *(_BYTE *)(v1 + 517) != 0 )
    return false;
  return *(_BYTE *)(*(_DWORD *)(v1 + 304) + 32) == 0 && (*(_WORD *)(v1 + 470) & 0x40) != 0;
}

