// sub_800C151C
BOOL __fastcall sub_800C151C(int a1)
{
  int v1; // $a1
  int v2; // $v0
  BOOL result; // $v0
  int v4; // $v1
  int v5; // $v1

  v1 = *(_DWORD *)(a1 + 380);
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 384) + 507) == 1 )
    v1 = *(_DWORD *)(a1 + 384);
  if ( byte_80066CA2 != 0
    || *(_BYTE *)(a1 + 314) == 0 && (*(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 || *(_BYTE *)(a1 + 513) != 0) )
  {
    return false;
  }
  if ( *(_BYTE *)(a1 + 515) != 0 )
    return false;
  if ( *(_BYTE *)(a1 + 526) != 0 )
    return false;
  v2 = *(char *)(a1 + 311);
  if ( v2 == 13 )
    return false;
  if ( v2 == 21 )
    return false;
  if ( *(_BYTE *)(v1 + 527) != 0 )
    return false;
  if ( *(_BYTE *)(v1 + 513) != 0 )
    return false;
  if ( *(_WORD *)(v1 + 110) != 35 )
    return false;
  if ( *(__int16 *)(v1 + 362) < 0 )
    return false;
  if ( (*(_DWORD *)(v1 + 4) & 0xFFFF00) != 0x100 )
    return false;
  v4 = *(char *)(v1 + 311);
  if ( v4 == 9 || v4 == 13 || v4 == 21 || *(_BYTE *)(v1 + 521) != 0 && *(_BYTE *)(v1 + 523) != 0 )
    return false;
  if ( *(_BYTE *)(v1 + 506) != 10 && *(_BYTE *)(v1 + 263) != 0 )
    return false;
  v5 = *(_WORD *)(a1 + 460) & 0xF000;
  if ( v5 == 0x8000 )
    return (unsigned __int16)(*(_WORD *)(v1 + 106) - (*(_WORD *)(a1 + 106) - 72)) < 0x90u;
  result = false;
  if ( v5 == 0x2000 )
    return (unsigned __int16)(*(_WORD *)(v1 + 106) - (*(_WORD *)(a1 + 106) - 72)) < 0x90u;
  return result;
}

