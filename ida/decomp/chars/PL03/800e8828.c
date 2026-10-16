// sub_800E8828
int __fastcall sub_800E8828(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int v4; // $v0
  int v5; // $a1
  int v6; // $a2
  int v7; // $v0
  int v8; // $v1
  int result; // $v0
  int v10; // $v1
  int v11; // $v1
  int v12; // $a2
  int v13; // $v0
  int v14; // $v1

  v2 = *(_DWORD *)(a1 + 104);
  v3 = *(_DWORD *)(a1 + 112);
  *(_BYTE *)(a1 + 1) = 1;
  v4 = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a1 + 104) = v2 + v3;
  *(_DWORD *)(a1 + 108) = v4 + *(_DWORD *)(a1 + 116);
  if ( v3 != 0 )
  {
    if ( v3 >= 0 )
    {
      if ( SHIWORD(dword_80066CE8) + 368 >= *(__int16 *)(a1 + 106) + *(__int16 *)(a1 + 122) )
        goto LABEL_8;
    }
    else if ( *(__int16 *)(a1 + 106) + *(__int16 *)(a1 + 122) >= SHIWORD(dword_80066CE8) + 16 )
    {
      goto LABEL_8;
    }
    sub_800E8DD8(a1);
    v7 = *(unsigned __int16 *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v7;
    if ( v7 << 16 == 0 )
      return sub_800E8D80(a1, v5);
    *(_BYTE *)(a1 + 7) = -*(_BYTE *)(a1 + 7);
    sub_800E8E30(a1, v5, v6);
    v8 = -*(unsigned __int16 *)(a1 + 122);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_WORD *)(a1 + 122) = v8;
    sub_8002B450(12, 1);
  }
LABEL_8:
  result = *(_DWORD *)(a1 + 116);
  if ( result == 0 )
    return result;
  if ( result >= 0 )
  {
    v11 = *(__int16 *)(a1 + 126);
    result = *(__int16 *)(a1 + 110) + v11 < 212;
    if ( *(__int16 *)(a1 + 110) + v11 < 212 )
      return result;
  }
  else
  {
    v10 = *(__int16 *)(a1 + 126);
    result = *(__int16 *)(a1 + 110) + v10 < 35;
    if ( *(__int16 *)(a1 + 110) + v10 >= 35 )
      return result;
  }
  sub_800E8DD8(a1);
  v13 = *(unsigned __int16 *)(a1 + 14) - 1;
  *(_WORD *)(a1 + 14) = v13;
  if ( v13 << 16 != 0 )
  {
    *(_BYTE *)(a1 + 7) = 0x80 - *(_BYTE *)(a1 + 7);
    sub_800E8E30(a1, v5, v12);
    v14 = -*(unsigned __int16 *)(a1 + 126);
    *(_DWORD *)(a1 + 116) = -*(_DWORD *)(a1 + 116);
    *(_WORD *)(a1 + 126) = v14;
    return sub_8002B450(12, 2);
  }
  return sub_800E8D80(a1, v5);
}

