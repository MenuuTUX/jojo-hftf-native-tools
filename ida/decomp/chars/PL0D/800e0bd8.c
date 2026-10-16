// sub_800E0BD8
int __fastcall sub_800E0BD8(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v1
  int v5; // $a0
  int v6; // $v1
  int v7; // $a0
  int v8; // $a1
  int v9; // $v1
  int v10; // $a0
  int v11; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    result = -2146566144;
    if ( *(_BYTE *)(a1 + 7) == 1 )
    {
      if ( *((_BYTE *)dword_800E2C00 + 2 * *(unsigned __int8 *)(a1 + 4)) == 0 )
      {
        *(_WORD *)(a1 + 256) = 0;
        *(_BYTE *)(a1 + 316) = 0;
      }
      v7 = *(_DWORD *)(v2 + 108);
      *(_BYTE *)(a1 + 50) = 43;
      v8 = *(_DWORD *)(a1 + 120);
      v9 = *(_DWORD *)(a1 + 108) + ((v7 - (*(_DWORD *)(a1 + 108) - 7340032)) >> 5);
      v10 = *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 108) = v9;
      *(_DWORD *)(a1 + 104) += v10;
      *(_DWORD *)(a1 + 112) = v10 + v8;
      if ( v10 + v8 <= 0 )
      {
        result = *(__int16 *)(v2 + 106) + 32;
        if ( *(__int16 *)(a1 + 106) >= result )
          return result;
      }
      else
      {
        v11 = *(__int16 *)(a1 + 106);
        result = *(__int16 *)(v2 + 106) - 32 < v11;
        if ( *(__int16 *)(v2 + 106) - 32 >= v11 )
          return result;
      }
      return sub_800E0B10(a1);
    }
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 104);
    v5 = *(_DWORD *)(a1 + 112);
    *(_BYTE *)(a1 + 50) = 24;
    *(_DWORD *)(a1 + 104) = v4 + v5;
    v6 = *(_DWORD *)(a1 + 120);
    result = v5 + v6;
    *(_DWORD *)(a1 + 112) = v5 + v6;
    if ( v6 >= 0 )
    {
      result = *(_DWORD *)(a1 + 112);
      if ( result <= 0 )
        return result;
    }
    else if ( result >= 0 )
    {
      return result;
    }
    ++*(_BYTE *)(a1 + 7);
    result = 1;
    if ( *((_BYTE *)dword_800E2C00 + 2 * *(unsigned __int8 *)(a1 + 4) + 1) != 0 )
    {
      *(_BYTE *)(a1 + 11) = 1 - *(_BYTE *)(a1 + 11);
      return sub_800BB2A4(a1, 4);
    }
  }
  return result;
}

