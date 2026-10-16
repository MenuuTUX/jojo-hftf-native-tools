// sub_800E52AC
int __fastcall sub_800E52AC(int a1)
{
  int v2; // $s1
  __int16 v3; // $s2
  unsigned __int8 v4; // kr04_1
  int result; // $v0
  unsigned __int16 v6; // $v0
  int v7; // $v1
  int v8; // $v0
  char v9; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_WORD *)(a1 + 106) - HIWORD(dword_80066CE8);
  if ( *(_WORD *)(a1 + 14) != 0 )
    --*(_WORD *)(a1 + 14);
  if ( byte_80066CA2 == 0 )
  {
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    sub_80026A04(a1);
    v4 = *(_BYTE *)(a1 + 9);
    *(_BYTE *)(a1 + 9) = v4 + 1;
    if ( v4 % 0x14u == 0 )
      sub_80024104(v2, 291);
  }
  if ( sub_800E59F0(a1) != 0
    || byte_80066CAD[1] != 0
    || BYTE1(dword_80066CA8) != 0
    || *(_BYTE *)(v2 + 506) == 8 && *(_BYTE *)(v2 + 518) == 1 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  v6 = v3 - 1;
  if ( byte_80066CA2 == 0 )
  {
    if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
    {
      *(_BYTE *)(a1 + 8) = 3;
      *(_DWORD *)(a1 + 116) = 196608;
      *(_DWORD *)(a1 + 124) = -22528;
      *(_WORD *)(a1 + 12) = 35;
      return 35;
    }
    v6 = v3 - 1;
  }
  if ( v6 < 0x17Fu )
  {
    result = 3;
    if ( *(_BYTE *)(a1 + 313) != 0 )
    {
      *(_BYTE *)(a1 + 8) = 3;
      return sub_800E59B8(a1);
    }
  }
  else
  {
    result = *(__int16 *)(a1 + 14);
    if ( *(_WORD *)(a1 + 14) == 0 )
    {
      v7 = *(unsigned __int8 *)(a1 + 3);
      ++*(_BYTE *)(a1 + 8);
      if ( v7 != 0 )
      {
        *(_WORD *)(a1 + 12) = 90;
        *(_DWORD *)(a1 + 116) = 196608;
        v8 = *(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 124) = -22528;
        result = -v8 / 2;
        *(_DWORD *)(a1 + 112) = result;
      }
      else
      {
        sub_800268BC(a1, (int)off_800E8C1C);
        *(_WORD *)(a1 + 12) = 90;
        *(_WORD *)(a1 + 14) = 30;
        result = -*(_DWORD *)(a1 + 112);
        v9 = (*(_BYTE *)(a1 + 11) + 1) & 1;
        *(_DWORD *)(a1 + 112) = result;
        *(_BYTE *)(a1 + 11) = v9;
      }
    }
  }
  return result;
}

