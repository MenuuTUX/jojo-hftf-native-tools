// sub_800F662C
int __fastcall sub_800F662C(int a1)
{
  int v2; // $s1
  unsigned int v3; // $v1
  int result; // $v0
  int v5; // $v1
  int v6; // $v1
  int v7; // $a0
  int v8; // $v0
  int v9; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  sub_80026A04(a1);
  v3 = *(unsigned __int8 *)(a1 + 7);
  result = v3 < 2;
  if ( v3 == 1 )
  {
    sub_800B428C((_DWORD *)a1);
    if ( *(int *)(a1 + 116) <= 0 )
    {
      result = *(__int16 *)(a1 + 110) < 120;
      if ( *(__int16 *)(a1 + 110) >= 120 )
        return result;
    }
    else
    {
      result = *(__int16 *)(a1 + 110) < 355;
      if ( *(__int16 *)(a1 + 110) < 355 )
        return result;
    }
    v6 = *(unsigned __int8 *)(a1 + 4);
    ++*(_BYTE *)(a1 + 7);
    result = *((unsigned __int8 *)dword_800F845C + v6);
    *(_WORD *)(a1 + 12) = result;
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return result;
    sub_800B428C((_DWORD *)a1);
    v5 = *(_DWORD *)(a1 + 124);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
    if ( v5 >= 0 )
    {
      result = *(_DWORD *)(a1 + 116);
      if ( result <= 0 )
        return result;
    }
    else
    {
      result = *(_DWORD *)(a1 + 116);
      if ( result >= 0 )
        return result;
    }
    result = *(unsigned __int8 *)(a1 + 7) + 1;
    *(_BYTE *)(a1 + 7) = result;
    return result;
  }
  result = 2;
  if ( v3 == 2 )
  {
    *(_WORD *)(a1 + 256) = 0;
    *(_BYTE *)(a1 + 316) = 0;
    v7 = *(unsigned __int16 *)(a1 + 12);
    *(_DWORD *)(a1 + 104) += (*(_DWORD *)(v2 + 104) - *(_DWORD *)(a1 + 104)) >> 4;
    v8 = *(_DWORD *)(v2 + 108);
    v9 = *(_DWORD *)(a1 + 108);
    *(_WORD *)(a1 + 12) = --v7;
    result = (v8 - v9) >> 4;
    *(_DWORD *)(a1 + 108) = v9 + result;
    if ( v7 << 16 == 0 )
      return sub_800F6310(a1);
  }
  return result;
}

