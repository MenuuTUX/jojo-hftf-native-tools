// sub_800FE75C
int __fastcall sub_800FE75C(int a1)
{
  int v2; // $s1
  int v3; // $a0
  int result; // $v0
  int v5; // $v0
  int v6; // $v1
  unsigned int v7; // $v1
  bool v8; // dc
  __int16 v9; // $v1
  __int16 v10; // $v0
  int v11; // $v0
  int v12; // $v0
  __int16 v13; // $a1
  unsigned __int8 v14; // $a0
  int v15; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  if ( *(_BYTE *)(v2 + 6) != 0 || *(_BYTE *)(v3 + 6) != 0 || *(_BYTE *)(v2 + 5) != 1 || *(_BYTE *)(v3 + 5) != 1 )
  {
LABEL_20:
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 2u);
  }
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    if ( *(_BYTE *)(a1 + 6) != 0 )
      sub_80026A04(a1);
    v5 = *(_DWORD *)(a1 + 104);
    v6 = *(_DWORD *)(a1 + 112);
    *(_BYTE *)(a1 + 6) = 1;
    *(_DWORD *)(a1 + 104) = v5 + v6;
    sub_800B42F4((_DWORD *)a1);
    v7 = *(unsigned __int16 *)(a1 + 238);
    v8 = v7 >= 0x60;
    v9 = v7 + 4;
    if ( !v8 )
    {
      v10 = *(_WORD *)(a1 + 240);
      *(_WORD *)(a1 + 238) = v9;
      *(_WORD *)(a1 + 240) = v10 + 4;
    }
    if ( *(_BYTE *)(a1 + 6) == 0 && *(_DWORD *)(a1 + 264) != 0 )
    {
      ++*(_BYTE *)(a1 + 6);
      v11 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 0, 1);
      if ( v11 != 0 )
      {
        *(_DWORD *)(v11 + 128) = a1;
        *(_BYTE *)(v11 + 4) = 0;
      }
    }
    v12 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v12;
    result = v12 << 16;
    if ( result == 0 )
    {
      sub_8002B450(2, 1);
      if ( (*(_BYTE *)(v2 + 398) & 1) != 0 )
        v13 = 300;
      else
        v13 = 301;
      sub_80024104(a1, v13);
      v14 = *(_BYTE *)(v2 + 310) + 4;
      ++*(_BYTE *)(v2 + 398);
      v15 = sub_80025548(v14, 0, 1);
      if ( v15 != 0 )
      {
        *(_DWORD *)(v15 + 128) = a1;
        *(_BYTE *)(v15 + 4) = 1;
      }
      goto LABEL_20;
    }
  }
  return result;
}

