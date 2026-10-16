// sub_800E3668
int __fastcall sub_800E3668(int a1)
{
  int v1; // $v0
  int v2; // $s1
  int v3; // $s0
  int result; // $v0
  int v5; // $a0
  int v6; // $a0

  v2 = a1;
  v3 = *(_DWORD *)(a1 + 128);
  if ( v1 != 0 )
  {
    result = *(_DWORD *)(a1 + 264);
    if ( result == 0 )
      return result;
    goto LABEL_24;
  }
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    *(_BYTE *)(a1 + 6) = 1;
    sub_80024104(v3, 289);
  }
  else if ( *(_BYTE *)(a1 + 6) != 1 )
  {
LABEL_22:
    if ( *(_WORD *)(v2 + 12) == 0 )
    {
      a1 = v2;
LABEL_24:
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 2u);
    }
    --*(_WORD *)(v2 + 12);
    return sub_80026A04(v2);
  }
  v5 = v3;
  if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) == 0x100
    && BYTE1(dword_80066CA8) == 0
    && (*(_BYTE *)(v3 + 506) != 8 || *(_BYTE *)(v3 + 518) != 1) )
  {
    if ( *(_BYTE *)(v2 + 313) == 0
      && *(_DWORD *)(v2 + 264) == 0
      && *(unsigned __int8 *)(v2 + 4) == *(unsigned __int8 *)(v3 + 403) )
    {
      goto LABEL_22;
    }
    v5 = v3;
  }
  ++*(_BYTE *)(v2 + 5);
  sub_80024104(v5, 290);
  v6 = v2;
  if ( (unsigned int)*(unsigned __int8 *)(v2 + 313) - 1 < 2 )
  {
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)(v3 + 300) + 92))(v3) >= 7 )
    {
      sub_80024104(v3, 277);
      sub_800BC654(v3, 23);
    }
    else
    {
      sub_80024104(v3, 276);
    }
    v6 = v2;
  }
  return sub_80025A50(v6, 2u);
}

