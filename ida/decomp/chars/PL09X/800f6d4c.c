// sub_800F6D4C
int __fastcall sub_800F6D4C(int a1)
{
  int v2; // $v0
  bool v3; // dc
  int result; // $v0
  int v5; // $v1
  int v6; // $a0
  int v7; // $a0
  int v8; // $v1
  int v9; // $v1

  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( *(_WORD *)(a1 + 12) == 0 )
  {
    sub_80026A04(a1);
    v6 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    if ( v6 != 0 )
    {
      v9 = *(__int16 *)(a1 + 106);
      result = SHIWORD(dword_80066CE8) + 432 < v9;
      if ( SHIWORD(dword_80066CE8) + 432 >= v9 )
        return result;
      v7 = a1;
      if ( *(_BYTE *)(a1 + 7) == 0 )
      {
        v8 = *(_DWORD *)(a1 + 120);
        *(_BYTE *)(a1 + 7) = 1;
        *(_BYTE *)(a1 + 50) = 12;
        *(_WORD *)(a1 + 12) = 60;
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(a1 + 11) = 0;
        goto LABEL_15;
      }
    }
    else
    {
      result = SHIWORD(dword_80066CE8) - 48;
      if ( *(__int16 *)(a1 + 106) >= result )
        return result;
      v7 = a1;
      if ( *(_BYTE *)(a1 + 7) == 0 )
      {
        v8 = *(_DWORD *)(a1 + 120);
        *(_BYTE *)(a1 + 7) = 1;
        *(_BYTE *)(a1 + 50) = 12;
        *(_WORD *)(a1 + 12) = 60;
        *(_BYTE *)(a1 + 11) = 1;
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 1) = 0;
LABEL_15:
        *(_WORD *)(a1 + 238) = 127;
        *(_WORD *)(a1 + 240) = 127;
        *(_DWORD *)(a1 + 112) = v8;
        sub_800BB2A4(v7, 19);
        return sub_800268BC(a1, off_800FCB60);
      }
    }
    *(_BYTE *)(a1 + 5) = 2;
    return 2;
  }
  *(_WORD *)(a1 + 12) = v2;
  v3 = v2 << 16 != 0;
  result = 1;
  if ( !v3 )
  {
    v5 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 1) = 1;
    if ( v5 != 0 )
      result = HIWORD(dword_80066CE8) - 48;
    else
      result = HIWORD(dword_80066CE8) + 432;
    *(_WORD *)(a1 + 106) = result;
  }
  return result;
}

