// sub_800FE3A0
int __fastcall sub_800FE3A0(int a1)
{
  _BYTE *v2; // $s1
  int v3; // $v0
  int v4; // $a0
  int v5; // $s2
  int v6; // $v1
  char v7; // $a1
  int result; // $v0
  int v9; // $v1
  int v10; // $v1
  int v11; // $a1
  int v12; // $v0
  int *v13; // $v0
  __int16 v14; // $a2
  __int16 v15; // $a3
  __int16 v16; // $a2
  int v17; // $a1
  int v18; // $a2

  v2 = (_BYTE *)(a1 + 136);
  *(_BYTE *)(a1 + 1) = 1;
  v3 = *(_DWORD *)(a1 + 104);
  v4 = *(_DWORD *)(a1 + 112);
  v5 = *(_DWORD *)(a1 + 128);
  v6 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 104) = v3 + v4;
  *(_DWORD *)(a1 + 108) = v6;
  if ( v4 != 0 )
  {
    if ( v4 >= 0 )
    {
      if ( SHIWORD(dword_80066CE8) + 368 < *(__int16 *)(a1 + 106) + *(__int16 *)(a1 + 122) )
      {
        v7 = 1;
        goto LABEL_13;
      }
    }
    else if ( *(__int16 *)(a1 + 106) + *(__int16 *)(a1 + 122) < SHIWORD(dword_80066CE8) + 16 )
    {
      v7 = 1;
      goto LABEL_13;
    }
  }
  result = *(_DWORD *)(a1 + 116);
  if ( result == 0 )
    return result;
  if ( result >= 0 )
  {
    v10 = *(__int16 *)(a1 + 126);
    result = *(__int16 *)(a1 + 110) + v10 < 212;
    if ( *(__int16 *)(a1 + 110) + v10 < 212 )
      return result;
  }
  else
  {
    v9 = *(__int16 *)(a1 + 126);
    result = *(__int16 *)(a1 + 110) + v9 < 35;
    if ( *(__int16 *)(a1 + 110) + v9 >= 35 )
      return result;
  }
  v7 = 2;
LABEL_13:
  sub_8002B450(12, v7);
  sub_800FE5D8(a1);
  v12 = *(unsigned __int16 *)(a1 + 14) - 1;
  *(_WORD *)(a1 + 14) = v12;
  if ( v12 << 16 == 0 )
    return sub_800FE580(a1, v11);
  v13 = &dword_800FFD84[(unsigned __int8)v2[1]];
  v14 = *(_WORD *)v13;
  v15 = *((_WORD *)v13 + 1) + *(_WORD *)(v5 + 110);
  if ( *v2 != 0 )
    v16 = *(_WORD *)(v5 + 106) - v14;
  else
    v16 = v14 + *(_WORD *)(v5 + 106);
  v2[1] = (v2[1] + 1) & 3;
  *(_BYTE *)(a1 + 7) = sub_80026630(*(_WORD *)(a1 + 106), *(_WORD *)(a1 + 110), v16, v15);
  sub_800FE630(a1, v17, v18);
  return sub_800FE734(a1);
}

