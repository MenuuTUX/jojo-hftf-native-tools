// sub_800FE754
int __fastcall sub_800FE754(int a1)
{
  int v2; // $v0
  int v3; // $s1
  int v4; // $a0
  int v5; // $v1
  int result; // $v0
  int v7; // $v0
  bool v8; // dc
  char v9; // $v0
  char v10; // $v1
  unsigned __int16 v11; // $v0
  int v12; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  v4 = *(_DWORD *)(v3 + 380);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
  v5 = *(unsigned __int8 *)(v3 + 5);
  if ( v5 == 1 && *(_BYTE *)(v3 + 6) != 0 || v5 == 2 || *(_BYTE *)(v4 + 5) == 2 )
  {
    if ( *(_BYTE *)(a1 + 23) != 0 )
      sub_80025A50(a1, 2u);
    *(_BYTE *)(a1 + 1) = 0;
    *(_WORD *)(a1 + 5) = 2;
    *(_BYTE *)(a1 + 354) = 0;
    return 2;
  }
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 != 0 )
    return result;
  v7 = *(unsigned __int8 *)(a1 + 8);
  v8 = v7 != 0;
  v9 = v7 + 1;
  if ( !v8 )
  {
    *(_BYTE *)(a1 + 8) = v9;
    sub_80024104(a1, 300);
  }
  v10 = *(_BYTE *)(a1 + 8);
  if ( v10 != 1 )
  {
    if ( v10 == 2 )
    {
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        if ( *(_BYTE *)(v3 + 346) != 0 )
          *(_BYTE *)(a1 + 8) = v10 + 1;
        v12 = a1;
        --*(_WORD *)(a1 + 12);
        return sub_80026A04(v12);
      }
    }
    else
    {
      v12 = a1;
      if ( *(_BYTE *)(v3 + 346) != 0 )
        return sub_80026A04(v12);
    }
    *(_BYTE *)(a1 + 5) = 2;
    return sub_80025A50(a1, 2u);
  }
  result = *(unsigned __int16 *)(a1 + 238) < 0xFEu;
  if ( *(unsigned __int16 *)(a1 + 238) < 0xFEu )
  {
    v11 = *(_WORD *)(a1 + 240) + 16;
    *(_WORD *)(a1 + 240) = v11;
    *(_WORD *)(a1 + 238) = v11;
    result = v11 < 0xFEu;
    if ( result == 0 )
    {
      *(_WORD *)(a1 + 12) = 20;
      *(_WORD *)(a1 + 240) = 254;
      *(_WORD *)(a1 + 238) = 254;
      *(_BYTE *)(a1 + 8) = v10 + 1;
      sub_800BB2A4(a1, 73);
      return sub_800258F0(a1, 2u);
    }
  }
  return result;
}

