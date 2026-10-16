// sub_800E5C6C
int __fastcall sub_800E5C6C(int a1)
{
  int v1; // $s0
  int v2; // $s2
  int v3; // $a2
  int result; // $v0
  char v5; // $v0
  unsigned int v6; // $v1
  bool v7; // dc
  __int16 v8; // $v1
  __int16 v9; // $v0
  int v10; // $s1
  int v11; // $v0
  int v12; // $v0
  __int16 v13; // $v0
  __int16 v14; // $a0
  __int16 v15; // $v1
  int v16; // $v0
  int v17; // $a0
  int v18; // $a0
  int v19; // $v1

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 380);
  result = 1;
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( *(_BYTE *)(a1 + 6) != 1 )
      return result;
    sub_80026A04(a1);
    result = -1;
    a1 = v1;
    if ( *(char *)(v1 + 77) != -1 )
      return result;
LABEL_25:
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 2u);
  }
  if ( *(unsigned __int16 *)(a1 + 238) < 0x30u
    && (unsigned __int16)(*(_WORD *)(v2 + 106) + 8 - *(_WORD *)(a1 + 106)) < 0x10u )
  {
    ++*(_BYTE *)(a1 + 6);
    ++*(_BYTE *)(v2 + 543);
    v5 = *(_BYTE *)(v3 + 50) - 1;
    *(_BYTE *)(a1 + 50) = v5;
    sub_800C80F8(a1, 4, 0, 0, v5 - 1);
    sub_8002B450(2, 3);
    sub_80029714((unsigned __int8 *)v2, 0xDu, 4);
    *(_WORD *)(v1 + 12) = 2;
    *(_WORD *)(v1 + 240) = 95;
    *(_WORD *)(v1 + 238) = 95;
    *(_BYTE *)(v1 + 248) = 0;
    *(_WORD *)(v1 + 30) = 24 * *(char *)(v2 + 310) + 223;
    return sub_800268BC(v1, (int)off_800E8E34);
  }
  if ( *(_BYTE *)(v3 + 355) == 0 )
    goto LABEL_25;
  v6 = *(unsigned __int16 *)(a1 + 238);
  v7 = v6 < 0x30;
  v8 = v6 - 8;
  if ( !v7 )
  {
    v9 = *(_WORD *)(a1 + 240);
    *(_WORD *)(a1 + 238) = v8;
    *(_WORD *)(a1 + 240) = v9 - 8;
  }
  v10 = *(unsigned __int8 *)(a1 + 122);
  v11 = sub_80026630(
          *(_WORD *)(a1 + 106),
          *(_WORD *)(a1 + 110),
          *(_WORD *)(v2 + 106),
          *(_WORD *)(v2 + 110) + *(_WORD *)(a1 + 126));
  v7 = v10 << 24 == v11 << 24;
  v12 = v10 - v11;
  if ( !v7 )
  {
    if ( v12 << 24 <= 0 )
      v13 = *(_WORD *)(v1 + 122) + 6;
    else
      v13 = *(_WORD *)(v1 + 122) - 6;
    *(_WORD *)(v1 + 122) = v13;
    *(_WORD *)(v1 + 122) = *(unsigned __int8 *)(v1 + 122);
  }
  v14 = dword_800DF028[*(__int16 *)(v1 + 122) + 1];
  v15 = *(_WORD *)((char *)&dword_800DF028[1] + ((4 * *(__int16 *)(v1 + 122)) | 2));
  *(_DWORD *)(v1 + 112) = 0;
  *(_WORD *)(v1 + 114) = v14;
  v16 = *(_DWORD *)(v1 + 112);
  *(_DWORD *)(v1 + 116) = 0;
  *(_WORD *)(v1 + 118) = v15;
  *(_DWORD *)(v1 + 112) = v16 >> 4;
  v17 = *(_DWORD *)(v1 + 112);
  *(int *)(v1 + 116) >>= 4;
  if ( v17 < 0 )
  {
    if ( *(__int16 *)(v2 + 106) + 7 < *(__int16 *)(v1 + 106) )
LABEL_17:
      *(_DWORD *)(v1 + 104) += v17;
  }
  else if ( *(__int16 *)(v1 + 106) < *(__int16 *)(v2 + 106) - 7 )
  {
    goto LABEL_17;
  }
  v18 = *(_DWORD *)(v1 + 116);
  if ( v18 < 0 )
  {
    v19 = *(__int16 *)(v1 + 110);
    result = *(__int16 *)(v2 + 110) + *(__int16 *)(v1 + 126) + 8 < v19;
    if ( *(__int16 *)(v2 + 110) + *(__int16 *)(v1 + 126) + 8 >= v19 )
      return result;
  }
  else
  {
    result = *(__int16 *)(v2 + 110) + *(__int16 *)(v1 + 126) - 8;
    if ( *(__int16 *)(v1 + 110) >= result )
      return result;
  }
  result = *(_DWORD *)(v1 + 108) + v18;
  *(_DWORD *)(v1 + 108) = result;
  return result;
}

