// sub_800FB838
int __fastcall sub_800FB838(int a1)
{
  char v1; // $s1
  int v3; // $a0
  unsigned int v4; // $v1
  int v5; // $s2
  int result; // $v0
  int v7; // $a0
  int v8; // $v1
  __int16 v9; // $v0
  int v10; // $v0
  __int16 v11; // $v0
  int v12; // $a0
  int v13; // $a1
  int v14; // $a0
  char v15; // $v0
  __int16 v16; // $v1
  __int16 v17; // $v0
  int v18; // $v1
  __int16 v19; // $v0
  int v20; // $a0
  int v21; // $v1
  __int16 v22; // $a0
  int v23; // $s1
  int v24; // $v0
  bool v25; // dc
  int v26; // $v0
  __int16 v27; // $v0
  __int16 v28; // $v1
  __int16 v29; // $v0
  __int16 v30; // $v1
  __int16 v31; // $v0

  v3 = *(_DWORD *)(a1 + 128);
  v4 = *(unsigned __int8 *)(a1 + 6);
  v5 = *(_DWORD *)(v3 + 380);
  result = v4 < 2;
  if ( v4 == 1 )
  {
    sub_80026A04(a1);
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result != -1 )
      return result;
    ++*(_BYTE *)(a1 + 6);
    sub_800268BC(a1, *((_DWORD *)&off_800FC7C0 + (v1 & 1) + 1));
    v13 = *(unsigned __int8 *)(a1 + 11);
    v14 = *(unsigned __int8 *)(a1 + 4);
    v15 = a4Hdl_0[v14];
    *(_WORD *)(a1 + 14) = 4;
    *(_WORD *)(a1 + 12) = v15;
    *(_WORD *)(a1 + 122) = *((_WORD *)dword_800FC3EC + 7 * v13 + v14);
    v16 = word_800F4C7C[2 * *(__int16 *)(a1 + 122)];
    v17 = *(_WORD *)((char *)word_800F4C7C + ((4 * *(__int16 *)(a1 + 122)) | 2));
    *(_DWORD *)(a1 + 112) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_WORD *)(a1 + 114) = v16;
    *(_WORD *)(a1 + 118) = v17;
    result = *(int *)(a1 + 112) >> 6;
    v18 = *(int *)(a1 + 116) >> 6;
    goto LABEL_29;
  }
  if ( *(unsigned __int8 *)(a1 + 6) < 2u )
  {
    if ( *(_BYTE *)(a1 + 6) == 0 )
    {
      sub_80026A04(a1);
      v7 = *(_DWORD *)(a1 + 116);
      v8 = *(_DWORD *)(a1 + 108);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      v9 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v9;
      *(_DWORD *)(a1 + 108) = v8 + v7;
      if ( v9 == -1 )
      {
        v10 = *(unsigned __int8 *)(a1 + 6);
        *(_WORD *)(a1 + 12) = 10;
        result = v10 + 1;
        *(_BYTE *)(a1 + 6) = result;
        return result;
      }
      v11 = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v11;
      if ( v11 == -1 )
        *(_WORD *)(a1 + 14) = 3;
      result = *(unsigned __int8 *)(a1 + 313);
      v12 = a1;
      if ( *(_BYTE *)(a1 + 313) != 0 )
        goto LABEL_33;
    }
    return result;
  }
  result = 3;
  if ( v4 == 2 )
  {
    if ( *(_DWORD *)(a1 + 264) != 0 || (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 )
    {
      *(_BYTE *)(a1 + 6) = 3;
      return sub_800268BC(a1, *((_DWORD *)&off_800FC7C0 + (v1 & 1) + 11));
    }
    v12 = a1;
    if ( *(_BYTE *)(a1 + 313) != 0 )
      goto LABEL_33;
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 != 0 )
      return result;
    v19 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v19;
    if ( v19 == -1 )
      goto LABEL_33;
    sub_80026A04(a1);
    v20 = *(_DWORD *)(a1 + 116);
    v21 = *(_DWORD *)(a1 + 108);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    LOWORD(result) = *(_WORD *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = result;
    result = (__int16)result;
    *(_DWORD *)(a1 + 108) = v21 + v20;
    if ( (__int16)result != -1 )
      return result;
    v22 = *(_WORD *)(a1 + 106);
    *(_WORD *)(a1 + 14) = 3;
    v23 = *(unsigned __int8 *)(a1 + 122);
    v24 = sub_80026630(v22, *(_WORD *)(a1 + 110), *(_WORD *)(v5 + 106), *(_WORD *)(v5 + 110) + *(_WORD *)(a1 + 126));
    v25 = v23 << 24 == v24 << 24;
    v26 = v23 - v24;
    if ( !v25 )
    {
      if ( v26 << 24 <= 0 )
        v27 = *(_WORD *)(a1 + 122) + 6;
      else
        v27 = *(_WORD *)(a1 + 122) - 6;
      *(_WORD *)(a1 + 122) = v27;
      *(_WORD *)(a1 + 122) = *(unsigned __int8 *)(a1 + 122);
    }
    v28 = word_800F487C[2 * *(__int16 *)(a1 + 122)];
    v29 = *(_WORD *)((char *)word_800F487C + ((4 * *(__int16 *)(a1 + 122)) | 2));
    *(_DWORD *)(a1 + 112) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_WORD *)(a1 + 114) = v28;
    *(_WORD *)(a1 + 118) = v29;
    result = *(int *)(a1 + 112) >> 7;
    v18 = *(int *)(a1 + 116) >> 7;
LABEL_29:
    *(_DWORD *)(a1 + 112) = result;
    *(_DWORD *)(a1 + 116) = v18;
    return result;
  }
  if ( v4 == 3 )
  {
    sub_80026A04(a1);
    v30 = *(_WORD *)(a1 + 238) - 7;
    v31 = *(_WORD *)(a1 + 240) + 4;
    *(_WORD *)(a1 + 240) = v31;
    *(_WORD *)(a1 + 238) = v30;
    if ( v31 >= 128 )
      *(_WORD *)(a1 + 240) = 127;
    result = *(__int16 *)(a1 + 238);
    v12 = a1;
    if ( result < 0 )
    {
LABEL_33:
      ++*(_BYTE *)(v12 + 5);
      return sub_80025A50(v12, 2u);
    }
  }
  return result;
}

