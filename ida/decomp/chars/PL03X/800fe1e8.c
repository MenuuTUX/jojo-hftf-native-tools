// sub_800FE1E8
int __fastcall sub_800FE1E8(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int v4; // $v0
  char v5; // $a1
  int result; // $v0
  int v7; // $v1
  int v8; // $v1
  int v9; // $a1
  int v10; // $a2
  int v11; // $v0
  char v12; // $v1
  int v13; // $v0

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
      if ( SHIWORD(dword_80066CE8) + 368 < *(__int16 *)(a1 + 106) + *(__int16 *)(a1 + 122) )
      {
LABEL_6:
        v5 = 1;
        *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
        goto LABEL_13;
      }
    }
    else if ( *(__int16 *)(a1 + 106) + *(__int16 *)(a1 + 122) < SHIWORD(dword_80066CE8) + 16 )
    {
      goto LABEL_6;
    }
  }
  result = *(_DWORD *)(a1 + 116);
  if ( result == 0 )
    return result;
  if ( result >= 0 )
  {
    v8 = *(__int16 *)(a1 + 126);
    result = *(__int16 *)(a1 + 110) + v8 < 212;
    if ( *(__int16 *)(a1 + 110) + v8 < 212 )
      return result;
  }
  else
  {
    v7 = *(__int16 *)(a1 + 126);
    result = *(__int16 *)(a1 + 110) + v7 < 35;
    if ( *(__int16 *)(a1 + 110) + v7 >= 35 )
      return result;
  }
  v5 = 2;
  *(_DWORD *)(a1 + 116) = -*(_DWORD *)(a1 + 116);
LABEL_13:
  sub_8002B450(12, v5);
  sub_800FE5D8(a1);
  v11 = *(unsigned __int16 *)(a1 + 14) - 1;
  *(_WORD *)(a1 + 14) = v11;
  if ( v11 << 16 == 0 )
    return sub_800FE580(a1, v9);
  v12 = *((_BYTE *)&dword_800FFD80 + *(unsigned __int8 *)(a1 + 3));
  v13 = *(_DWORD *)(a1 + 112);
  *(_BYTE *)(a1 + 7) = v12;
  if ( v13 < 0 )
    *(_BYTE *)(a1 + 7) = -v12;
  if ( *(int *)(a1 + 116) < 0 )
    *(_BYTE *)(a1 + 7) = 0x80 - *(_BYTE *)(a1 + 7);
  sub_800FE630(a1, v9, v10);
  result = sub_800FE734(a1);
  *(_BYTE *)(a1 + 3) = 0;
  return result;
}

