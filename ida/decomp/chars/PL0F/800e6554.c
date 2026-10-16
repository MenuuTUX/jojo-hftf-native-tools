// sub_800E6554
int __fastcall sub_800E6554(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  unsigned int v5; // $v1
  bool v6; // dc
  __int16 v7; // $v1
  __int16 v8; // $v0
  int v9; // $v1

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 128);
  if ( *(_BYTE *)(v2 + 6) == 0 && *(_BYTE *)(v2 + 506) == 8 )
  {
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
    {
      sub_80026A04(a1);
      v4 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v4;
      if ( v4 << 16 == 0 )
        ++*(_BYTE *)(a1 + 5);
      v5 = *(unsigned __int16 *)(a1 + 238);
      v6 = v5 < 6;
      v7 = v5 - 5;
      if ( !v6 )
      {
        v8 = *(_WORD *)(a1 + 240);
        *(_WORD *)(a1 + 238) = v7;
        *(_WORD *)(a1 + 240) = v8 - 5;
      }
      result = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
      v9 = *(_DWORD *)(a1 + 108) - *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 104) = result;
      *(_DWORD *)(a1 + 108) = v9;
    }
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

