// sub_800E292C
int __fastcall sub_800E292C(int a1)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $a0
  bool v5; // dc
  int v6; // $v0
  __int16 v7; // $v1
  int v8; // $a0

  if ( BYTE1(dword_80066CA8) != 0 )
  {
    *(_BYTE *)(a1 + 9) = 0;
    *(_BYTE *)(a1 + 5) = 2;
    return 2;
  }
  result = 1;
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 7) == 1 )
    {
      v7 = *(_WORD *)(a1 + 114);
      *(_WORD *)(a1 + 238) += v7;
      v8 = *(__int16 *)(a1 + 114);
      *(_WORD *)(a1 + 240) += v7;
      if ( v8 == 1 )
      {
        if ( *(_WORD *)(a1 + 238) == 79 )
          *(_WORD *)(a1 + 114) = -1;
      }
      else if ( *(_WORD *)(a1 + 238) == 63 )
      {
        *(_WORD *)(a1 + 114) = 1;
      }
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result == -1 )
      {
        *(_WORD *)(a1 + 238) = 63;
        *(_WORD *)(a1 + 240) = 63;
        *(_WORD *)(a1 + 12) = 10;
        *(_BYTE *)(a1 + 3) = 23;
        *(_BYTE *)(a1 + 7) = 0;
        *(_BYTE *)(a1 + 8) = 0;
        *(_DWORD *)(a1 + 264) = 0;
        sub_800BB2A4(a1, 1);
        return sub_800268BC(a1, (int)off_800E7268);
      }
    }
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) += v3;
    if ( v3 == 0x100000 )
    {
      result = *(__int16 *)(a1 + 122) + SHIWORD(dword_80066CE8);
      if ( *(__int16 *)(a1 + 106) < result )
        return result;
    }
    else
    {
      v4 = *(__int16 *)(a1 + 106);
      result = *(__int16 *)(a1 + 122) + SHIWORD(dword_80066CE8) < v4;
      if ( *(__int16 *)(a1 + 122) + SHIWORD(dword_80066CE8) < v4 )
        return result;
    }
    v5 = sub_800E4710(a1) != 0;
    result = 1;
    if ( !v5 )
    {
      *(_WORD *)(a1 + 114) = 1;
      v6 = *(unsigned __int8 *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 50;
      result = v6 + 1;
      *(_BYTE *)(a1 + 7) = result;
    }
  }
  return result;
}

