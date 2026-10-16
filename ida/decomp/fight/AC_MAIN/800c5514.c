// sub_800C5514
BOOL __fastcall sub_800C5514(int a1)
{
  int v2; // $a0

  if ( byte_80066CC4 != 0
    || *(_BYTE *)(a1 + 507) == 2
    || *(_BYTE *)(*(_DWORD *)(a1 + 304) + 51) != 1
    || *(_BYTE *)(a1 + 311) == 8
    || (*(_WORD *)(a1 + 460) & 0xF000) != 0x8000 )
  {
    return false;
  }
  v2 = *(unsigned __int16 *)(a1 + 470);
  if ( v2 == 176 || v2 == 144 )
    return true;
  if ( v2 == 48 )
    return true;
  return v2 == 0xA0;
}

