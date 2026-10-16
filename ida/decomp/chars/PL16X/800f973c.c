// sub_800F973C
int __fastcall sub_800F973C(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v0
  int v5; // $a0
  int v6; // $v0
  int v7; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  result = 16711680;
  if ( byte_80066CA2 == 0 )
  {
    if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || *(_BYTE *)(a1 + 313) != 0 )
      goto LABEL_8;
    v4 = sub_800FA364(a1);
    v5 = a1;
    if ( v4 != 0 || BYTE1(dword_80066CA8) != 0 )
      goto LABEL_9;
    if ( *(_BYTE *)(v2 + 506) == 8 && *(_BYTE *)(v2 + 518) == 1 )
    {
LABEL_8:
      v5 = a1;
LABEL_9:
      *(_BYTE *)(v5 + 5) = *(_BYTE *)(a1 + 5) + 1;
      return sub_80025A50(v5, 2u);
    }
    if ( *(_BYTE *)(a1 + 6) == 0 )
    {
      *(_BYTE *)(a1 + 6) = 1;
      sub_80024104(a1, 292);
      *(_WORD *)(a1 + 256) = 17;
      *(_BYTE *)(a1 + 316) = 1;
      *(_BYTE *)(a1 + 320) = 1;
    }
    if ( *(__int16 *)(a1 + 110) >= 260 )
    {
      ++*(_BYTE *)(a1 + 5);
      sub_80025A50(a1, 2u);
      v6 = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 4);
      if ( v6 != 0 )
        *(_DWORD *)(v6 + 128) = a1;
    }
    result = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
    v7 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 108) = result;
    *(_DWORD *)(a1 + 104) = v7;
  }
  return result;
}

