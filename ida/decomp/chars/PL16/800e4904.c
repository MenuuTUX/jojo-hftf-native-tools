// sub_800E4904
int __fastcall sub_800E4904(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $a2
  int v5; // $v1
  char v6; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 380);
  if ( byte_80066CA2 != 0 )
    return result;
  v5 = *(unsigned __int8 *)(a1 + 8);
  if ( v5 == 1 )
  {
    if ( *(_BYTE *)(a1 + 313) != 0 )
    {
      *(_BYTE *)(a1 + 8) = 2;
      *(_WORD *)(v4 + 110) = 35;
      sub_80029714((unsigned __int8 *)v2, 0xEu, 16);
    }
LABEL_12:
    if ( *(__int16 *)(a1 + 110) >= 35 )
    {
      result = *(_DWORD *)(a1 + 108) - 1572864;
      *(_DWORD *)(a1 + 108) = result;
    }
    else
    {
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 104);
      *(_WORD *)(a1 + 14) = 40;
      *(_WORD *)(a1 + 110) = 35;
      *(_WORD *)(a1 + 16) = 599;
      sub_8002B450(7, 2);
      *(_BYTE *)(v2 + 401) = 1;
      return 1;
    }
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    result = 29;
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      *(_BYTE *)(a1 + 8) = 1;
      *(_WORD *)(a1 + 256) = 29;
      *(_BYTE *)(a1 + 316) = 1;
      *(_BYTE *)(a1 + 320) = 1;
      return result;
    }
    goto LABEL_18;
  }
  if ( v5 == 2 )
    goto LABEL_12;
  if ( v5 != 3 )
  {
LABEL_18:
    if ( *(_WORD *)(a1 + 14) != 0 )
    {
      v6 = *(_BYTE *)(a1 + 1);
      --*(_WORD *)(a1 + 14);
      result = (v6 + 1) & 1;
      *(_BYTE *)(a1 + 1) = result;
    }
    else
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 2u);
    }
    return result;
  }
  result = *(unsigned __int16 *)(a1 + 14) - 1;
  if ( *(_WORD *)(a1 + 14) != 0 )
  {
    *(_WORD *)(a1 + 14) = result;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 4;
    *(_WORD *)(a1 + 14) = 20;
    return 20;
  }
  return result;
}

