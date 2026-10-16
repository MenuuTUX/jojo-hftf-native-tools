// sub_800E4918
int __fastcall sub_800E4918(int a1)
{
  int v2; // $s1
  int v3; // $s3
  unsigned int v4; // $v1
  int result; // $v0
  int v6; // $v0
  int v7; // $v0
  int v8; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = a1 + 136;
  *(_BYTE *)(a1 + 1) = 1;
  sub_80026A04(a1);
  v4 = *(unsigned __int8 *)(a1 + 7);
  result = v4 < 2;
  if ( v4 == 1 )
  {
    v7 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v7;
    result = v7 << 16;
    if ( result == 0 )
    {
      ++*(_BYTE *)(a1 + 7);
      sub_800E580C(a1, dword_800E6698);
      sub_800258F0(a1, 2u);
      *(_BYTE *)(v3 + 2) = 1;
      return (int)sub_80024104(a1, 290);
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
  {
    result = 3;
    if ( v4 == 2 )
    {
      sub_800B428C((_DWORD *)a1);
      if ( *(_BYTE *)(v2 + 11) != 0 )
      {
        result = *(_DWORD *)(a1 + 112);
        if ( result >= 0 )
          return result;
        v8 = *(unsigned __int8 *)(a1 + 7);
        *(_BYTE *)(a1 + 11) = 0;
      }
      else
      {
        result = *(_DWORD *)(a1 + 112);
        if ( result <= 0 )
          return result;
        v8 = *(unsigned __int8 *)(a1 + 7);
        *(_BYTE *)(a1 + 11) = 1;
      }
      result = v8 + 1;
      *(_BYTE *)(a1 + 7) = result;
    }
    else if ( v4 == 3 )
    {
      sub_800B428C((_DWORD *)a1);
      if ( *(_BYTE *)(v2 + 11) != 0 )
      {
        result = SHIWORD(dword_80066CE8);
        if ( *(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8) >= -112 )
          return result;
      }
      else
      {
        result = SHIWORD(dword_80066CE8);
        if ( *(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8) < 497 )
          return result;
      }
      return (int)sub_800E4224(a1);
    }
  }
  else if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    sub_800B428C((_DWORD *)a1);
    v6 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    result = v6 << 16;
    if ( result == 0 )
    {
      ++*(_BYTE *)(a1 + 7);
      result = (unsigned __int8)byte_800E66A1;
      *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800E66A1;
    }
  }
  return result;
}

