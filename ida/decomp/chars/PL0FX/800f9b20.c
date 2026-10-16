// sub_800F9B20
int __fastcall sub_800F9B20(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v0
  int v5; // $v0
  __int16 v6; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || byte_80066CAD[1] != 0 || BYTE1(dword_80066CA8) != 0 )
  {
    *(_BYTE *)(a1 + 8) = 7;
    *(_WORD *)(a1 + 12) = 35;
    return 35;
  }
  else
  {
    v4 = *(unsigned __int8 *)(a1 + 325) - 1;
    if ( *(_BYTE *)(a1 + 325) == 0 || (*(_BYTE *)(a1 + 325) = v4, (result = v4 << 24) == 0) )
    {
      if ( *(_BYTE *)(v2 + 77) == 2 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, off_800FE448);
        sub_80024104(v2, 289);
        *(_WORD *)(a1 + 137) = 2;
        v5 = -851968;
        if ( *(_BYTE *)(v2 + 11) == 0 )
          v5 = 786432;
        result = v5 | 0x8000;
        *(_DWORD *)(a1 + 112) = result;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = 0;
      }
      else
      {
        if ( *(_BYTE *)(v2 + 11) != 0 )
          v6 = *(_WORD *)(v2 + 106) - 41;
        else
          v6 = *(_WORD *)(v2 + 106) + 41;
        *(_WORD *)(a1 + 106) = v6;
        result = *(unsigned __int16 *)(v2 + 110) + 91;
        *(_WORD *)(a1 + 110) = result;
      }
    }
  }
  return result;
}

