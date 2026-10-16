// sub_800F90D4
int __fastcall sub_800F90D4(int a1)
{
  int v2; // $s1
  bool v3; // dc
  int result; // $v0
  __int16 v5; // $v0
  __int16 v6; // $v1
  int v7; // $a0
  int v8; // $v1
  unsigned int v9; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = sub_800F93CC() != 0;
  result = 3;
  if ( v3
    || (result = 3, *(_BYTE *)(v2 + 506) != 8)
    || (v5 = *(_WORD *)(v2 + 106),
        v6 = *(_WORD *)(a1 + 114),
        *(_WORD *)(a1 + 106) = v5,
        *(_WORD *)(a1 + 106) = v5 + v6,
        result = 3,
        byte_80066CA2 != 0) )
  {
LABEL_12:
    *(_BYTE *)(a1 + 5) = 3;
    return result;
  }
  v7 = *(unsigned __int8 *)(a1 + 6);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = result;
      return result;
    }
    v9 = *(unsigned __int16 *)(a1 + 238);
    result = 3;
    if ( v9 >= 0x11 )
    {
      *(_WORD *)(a1 + 238) = v9 - 16;
      return v9 - 16;
    }
    goto LABEL_12;
  }
  v8 = *(unsigned __int16 *)(a1 + 238);
  result = v8 + 4;
  if ( v8 == 127 )
  {
    *(_BYTE *)(a1 + 6) = v7 + 1;
    *(_WORD *)(a1 + 12) = 8;
    return v7 + 1;
  }
  else
  {
    *(_WORD *)(a1 + 238) = result;
  }
  return result;
}

