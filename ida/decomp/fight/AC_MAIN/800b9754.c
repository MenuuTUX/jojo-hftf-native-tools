// sub_800B9754
int __fastcall sub_800B9754(int a1)
{
  int v2; // $v0
  int v3; // $s0
  int v4; // $a0
  bool v5; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 264);
  v3 = v2;
  if ( *(_BYTE *)(v2 + 26) == 2 )
    v3 = *(_DWORD *)(v2 + 128);
  v4 = *(__int16 *)(a1 + 106);
  if ( v4 < SHIWORD(dword_80066CE8) + 96 )
  {
    v5 = (sub_80025BF8() & 3) == 0;
    result = 0x2000;
    if ( !v5 )
    {
      *(_WORD *)(a1 + 472) = 0x2000;
      return result;
    }
    goto LABEL_19;
  }
  if ( SHIWORD(dword_80066CE8) + 288 < v4 )
  {
    v5 = (sub_80025BF8() & 3) != 0;
    result = 0x8000;
    if ( !v5 )
      result = 0x2000;
    goto LABEL_20;
  }
  if ( (unsigned __int16)(*(_WORD *)(v3 + 106) - (*(_WORD *)(a1 + 106) - 96)) >= 0xC1u )
  {
    if ( (sub_80025BF8() & 3) != 0 )
    {
      result = 0x2000;
      if ( *(__int16 *)(v3 + 106) < *(__int16 *)(a1 + 106) )
      {
        *(_WORD *)(a1 + 472) = 0x2000;
        return result;
      }
    }
    else
    {
      result = 0x2000;
      if ( *(__int16 *)(a1 + 106) < *(__int16 *)(v3 + 106) )
      {
        *(_WORD *)(a1 + 472) = 0x2000;
        return result;
      }
    }
    goto LABEL_19;
  }
  if ( (sub_80025BF8() & 3) != 0 )
  {
    result = 0x2000;
    if ( *(__int16 *)(v3 + 106) < *(__int16 *)(a1 + 106) )
    {
      *(_WORD *)(a1 + 472) = 0x2000;
      return result;
    }
    goto LABEL_19;
  }
  result = 0x2000;
  if ( *(__int16 *)(a1 + 106) >= *(__int16 *)(v3 + 106) )
LABEL_19:
    result = 0x8000;
LABEL_20:
  *(_WORD *)(a1 + 472) = result;
  return result;
}

