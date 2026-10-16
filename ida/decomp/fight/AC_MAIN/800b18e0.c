// sub_800B18E0
BOOL __fastcall sub_800B18E0(int a1, int a2)
{
  BOOL result; // $v0
  int v3; // $v0
  int v4; // $v0

  if ( byte_80066C6C != 3
    || (dword_80066CB4[2] & 4) != 0
    || (result = true, (dword_80066CB4[2] & 0x10) == 0)
    && ((dword_80066CB4[2] & 0x100) == 0 || (result = true, byte_800A30C8 == 0)) )
  {
    if ( *(_BYTE *)(a2 + 509) == 0 || (result = true, HIBYTE(dword_800DAD10[40 * *(char *)(a2 + 310) + 32]) == 0) )
    {
      if ( (*(_WORD *)(a2 + 460) & 0xA000) != 0 )
      {
        result = true;
        if ( (*(_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312) + 4) & 0x80) != 0 )
          return result;
        if ( *(_BYTE *)(a2 + 11) != 0 )
        {
          if ( *(__int16 *)(a2 + 106) < *(__int16 *)(a1 + 106) )
          {
            v3 = *(_WORD *)(a2 + 472) & 0x8000;
LABEL_17:
            if ( v3 != 0 )
              return sub_800B1C28(a1, a2, *(_WORD *)(a1 + 308));
            return false;
          }
          if ( (*(_WORD *)(a2 + 472) & 0x2000) != 0 )
          {
            v4 = (*(unsigned __int16 *)(a2 + 106) - *(unsigned __int16 *)(a1 + 106)) << 16;
            return v4 >> 16 < 81;
          }
        }
        else
        {
          if ( *(__int16 *)(a1 + 106) < *(__int16 *)(a2 + 106) )
          {
            v3 = *(_WORD *)(a2 + 472) & 0x2000;
            goto LABEL_17;
          }
          if ( (*(_WORD *)(a2 + 472) & 0x8000) != 0 )
          {
            v4 = (*(unsigned __int16 *)(a1 + 106) - *(unsigned __int16 *)(a2 + 106)) << 16;
            return v4 >> 16 < 81;
          }
        }
      }
      return false;
    }
  }
  return result;
}

