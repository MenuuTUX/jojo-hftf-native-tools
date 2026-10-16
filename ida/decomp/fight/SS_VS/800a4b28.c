// sub_800A4B28
BOOL __fastcall sub_800A4B28(int a1)
{
  int v1; // $a1
  int v2; // $v0
  int v3; // $a0
  int v4; // $v1
  BOOL result; // $v0

  v1 = *(_DWORD *)(a1 + 372);
  v2 = *(unsigned __int8 *)(a1 + 507);
  v3 = *(_DWORD *)(a1 + 376);
  if ( v2 == 0 )
  {
    if ( *(_BYTE *)(v1 + 517) != 0 )
    {
      if ( (*(_DWORD *)(v1 + 4) & 0xFFFF00) == 0x100
        && *(_BYTE *)(v1 + 506) == 0
        && (*(_DWORD *)(v3 + 4) & 0xFFFF00) == 0x100 )
      {
        v4 = *(unsigned __int8 *)(v3 + 506);
        goto LABEL_7;
      }
    }
    else if ( (*(_DWORD *)(v1 + 4) & 0xFFFF00) == 0x100 )
    {
      v4 = *(unsigned __int8 *)(v1 + 506);
LABEL_7:
      result = true;
      if ( v4 == 0 )
        return result;
    }
    return false;
  }
  result = false;
  if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) == 0x100 )
    return *(_BYTE *)(v3 + 506) == 0;
  return result;
}

