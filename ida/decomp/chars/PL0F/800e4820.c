// sub_800E4820
int __fastcall sub_800E4820(int a1)
{
  int v2; // $s1
  int v3; // $v0
  int result; // $v0
  int v5; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100
    || byte_80066CAD[1] != 0
    || BYTE1(dword_80066CA8) != 0
    || *(_BYTE *)(v2 + 506) == 8 && *(_BYTE *)(v2 + 518) == 1 )
  {
    *(_BYTE *)(a1 + 8) = 6;
    *(_WORD *)(a1 + 12) = 35;
    return sub_800268BC(a1, off_800E8C50);
  }
  v3 = *(unsigned __int8 *)(a1 + 325) - 1;
  if ( *(_BYTE *)(a1 + 325) == 0 || (*(_BYTE *)(a1 + 325) = v3, (result = v3 << 24) == 0) )
  {
    if ( byte_80066CA2 == 0 )
    {
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
    }
    if ( *(_BYTE *)(a1 + 313) != 0 )
    {
      if ( *(_BYTE *)(a1 + 313) != 3 )
      {
        *(_BYTE *)(a1 + 8) = 5;
        *(_WORD *)(a1 + 12) = 35;
        return 35;
      }
      *(_BYTE *)(a1 + 8) = 6;
      *(_DWORD *)(a1 + 124) = -24576;
      v5 = *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 116) = 0;
      *(_WORD *)(a1 + 12) = 35;
      *(_DWORD *)(a1 + 112) = v5 / -2;
      return sub_800268BC(a1, off_800E8C50);
    }
    LOWORD(result) = *(_WORD *)(a1 + 14) - 1;
    if ( *(_WORD *)(a1 + 14) == 0 || (*(_WORD *)(a1 + 14) = result, (__int16)(result = (__int16)result) == -1) )
    {
      if ( sub_800E4AC0(a1) != 0 )
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
      else
      {
        result = *(unsigned __int8 *)(v2 + 50);
        *(_BYTE *)(a1 + 50) = result;
      }
    }
  }
  return result;
}

