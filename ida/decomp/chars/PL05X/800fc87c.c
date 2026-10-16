// sub_800FC87C
int __fastcall sub_800FC87C(int a1)
{
  int v1; // $s0
  int result; // $v0
  int v3; // $s1
  int v4; // $a1
  int v5; // $v1
  int v6; // $v0
  int v7; // $v1
  int v8; // $v1
  int v9; // $v1
  char v10; // $a1
  int v11; // $v0
  int v12; // $v1

  v1 = a1;
  result = (unsigned __int8)byte_80066CA2;
  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 372);
  v4 = 1;
  if ( byte_80066CA2 == 0 )
  {
    v5 = *(unsigned __int8 *)(a1 + 6);
    if ( v5 == 1 )
      goto LABEL_10;
    if ( *(unsigned __int8 *)(a1 + 6) < 2u )
    {
      if ( *(_BYTE *)(a1 + 6) != 0 )
      {
LABEL_36:
        if ( *(char *)(a1 + 77) == -1 )
        {
          v12 = *(unsigned __int8 *)(a1 + 4);
          ++*(_BYTE *)(a1 + 5);
          if ( v12 == 0 && *(_BYTE *)(a1 + 23) != 0 )
          {
            sub_80025A50(a1, 2u);
            a1 = v1;
          }
        }
        return sub_80026A04(a1);
      }
      v6 = *(unsigned __int8 *)(a1 + 4);
      *(_BYTE *)(a1 + 6) = 1;
      if ( v6 == 0 )
      {
        sub_800BB2A4(a1, 42);
        sub_800258F0(v1, 2u);
      }
LABEL_10:
      if ( *(_WORD *)(v1 + 12) != 0 && (*(_DWORD *)(v3 + 4) & 0xFFFF00) == 0x100 )
      {
        a1 = v1;
        if ( *(_BYTE *)(v1 + 77) != 0 )
          ++*(_BYTE *)(v1 + 6);
        return sub_80026A04(a1);
      }
      v7 = *(unsigned __int8 *)(v1 + 4);
      *(_BYTE *)(v1 + 6) += 2;
      if ( v7 == 0 )
      {
        a1 = v1;
LABEL_22:
        sub_80025A50(a1, 2u);
      }
LABEL_23:
      sub_80024104(v1, 303);
      return sub_800268BC(v1, (int)off_801043FC);
    }
    if ( v5 != 2 )
      goto LABEL_36;
    v8 = *(__int16 *)(a1 + 106);
    if ( SHIWORD(dword_80066CE8) + 576 < v8
      || v8 < SHIWORD(dword_80066CE8) - 192
      || *(_WORD *)(a1 + 12) == 0
      || *(_BYTE *)(v3 + 5) == 1 && *(_BYTE *)(v3 + 6) != 0 )
    {
      v9 = *(unsigned __int8 *)(a1 + 23);
      ++*(_BYTE *)(a1 + 6);
      if ( v9 != 0 )
        goto LABEL_22;
      goto LABEL_23;
    }
    if ( *(_BYTE *)(a1 + 313) != 0 )
    {
      if ( (*(_WORD *)(a1 + 12) & 7) != 0 )
      {
LABEL_32:
        if ( *(_BYTE *)(v1 + 11) != 0 )
          v11 = *(_DWORD *)(v1 + 104) + *(_DWORD *)(v1 + 112);
        else
          v11 = *(_DWORD *)(v1 + 104) - *(_DWORD *)(v1 + 112);
        *(_DWORD *)(v1 + 104) = v11;
        sub_8002B34C(v1, v4);
        a1 = v1;
        --*(_WORD *)(v1 + 12);
        return sub_80026A04(a1);
      }
      if ( *(_BYTE *)(a1 + 4) != 0 )
        v10 = 43;
      else
        v10 = 42;
      sub_800BB2A4(a1, v10);
      sub_8002B450(0, 2);
    }
    if ( (*(_WORD *)(v1 + 12) & 7) == 0 )
      sub_80029714((unsigned __int8 *)v3, 0xEu, 8);
    goto LABEL_32;
  }
  return result;
}

