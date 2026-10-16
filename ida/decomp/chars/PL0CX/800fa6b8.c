// sub_800FA6B8
int __fastcall sub_800FA6B8(int a1)
{
  int v2; // $s2
  int v3; // $v1
  int v4; // $s4
  int v5; // $s3
  int result; // $v0
  int v7; // $v0
  char v8; // $v1
  int v9; // $a1
  int v10; // $v0
  __int16 v11; // $v1
  int v12; // $a0
  __int16 *v13; // $v0
  int v14; // $v1
  int *v15; // $v0
  int v16; // $lo
  int v17; // $a0
  int *v18; // $a1
  char v19; // $v0
  int v20; // $v0
  __int16 v21; // $v1
  __int16 v22; // $a2
  __int16 v23; // $v1
  int v24; // $v0
  int v25; // $v1
  int v26; // $a0
  bool v27; // dc

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 *)(a1 + 7);
  v4 = *(_DWORD *)(v2 + 380);
  v5 = a1 + 136;
  if ( v3 == 1 )
  {
LABEL_11:
    *(_BYTE *)(a1 + 1) = 1;
    v9 = dword_800FBF04[*(__int16 *)(a1 + 12)];
    if ( *(_BYTE *)(a1 + 4) != 0 )
      v10 = *(_DWORD *)(a1 + 120) - v9;
    else
      v10 = *(_DWORD *)(a1 + 120) + v9;
    *(_DWORD *)(a1 + 120) = v10;
    v11 = *(unsigned __int8 *)(a1 + 122);
    v12 = *(__int16 *)(a1 + 14);
    *(_DWORD *)(a1 + 124) += v9;
    *(_WORD *)(a1 + 122) = v11;
    if ( v12 == 0 && *(__int16 *)(a1 + 126) >= 65 )
    {
      *(_WORD *)(a1 + 14) = 1;
      sub_80024104(a1, 290);
    }
    if ( (byte_80066C60 & 3) == 0 )
      sub_8002B450(1, 3);
    v13 = (__int16 *)((char *)dword_800FB9DC + ((4 * *(__int16 *)(a1 + 122)) | 2));
    *(_DWORD *)(a1 + 112) = SLOWORD(dword_800FB9DC[*(__int16 *)(a1 + 122)]);
    *(_DWORD *)(a1 + 116) = *v13;
    v14 = *(_DWORD *)(a1 + 116);
    v15 = &dword_800FBEC8[2 * *(__int16 *)(a1 + 12)];
    *(_DWORD *)(a1 + 112) *= *v15;
    v16 = v14 * v15[1];
    v17 = *(__int16 *)(a1 + 12);
    LOWORD(v14) = *(_WORD *)(a1 + 114);
    *(_DWORD *)(a1 + 116) = v16;
    LOWORD(v15) = *(_WORD *)(a1 + 118);
    *(_WORD *)(a1 + 114) = v14 + LOWORD(dword_800FBEF0[v17]);
    LOWORD(v15) = (_WORD)v15 + HIWORD(dword_800FBEF0[v17]);
    *(_WORD *)(a1 + 118) = (_WORD)v15;
    *(_WORD *)(a1 + 110) = (_WORD)v15 + 71;
    *(_WORD *)(a1 + 106) = *(_WORD *)(a1 + 114);
    if ( *(__int16 *)(a1 + 106) < SHIWORD(dword_80066CE8) - 128 )
      *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) - 128;
    if ( SHIWORD(dword_80066CE8) + 512 < *(__int16 *)(a1 + 106) )
      *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + 512;
    if ( (unsigned __int16)(*(_WORD *)(a1 + 118) + 1) >= 7u )
      v18 = (int *)off_800FDA18;
    else
      v18 = (int *)off_800FDA1C;
    sub_800268BC(a1, (int)v18);
    if ( *(__int16 *)(a1 + 118) < 5 )
      v19 = *(_BYTE *)(v4 + 50) - 1;
    else
      v19 = *(_BYTE *)(v4 + 50) + 1;
    *(_BYTE *)(a1 + 50) = v19;
    v20 = 63 - ((*(__int16 *)(a1 + 118) + (*(unsigned __int16 *)(a1 + 118) >> 15)) >> 1);
    *(_WORD *)(a1 + 118) = v20;
    if ( (v20 & 0x8000) != 0 )
      *(_WORD *)(a1 + 118) = 0;
    if ( *(__int16 *)(a1 + 118) >= 128 )
      *(_WORD *)(a1 + 118) = 127;
    v21 = *(_WORD *)(a1 + 118);
    v22 = *(_WORD *)(a1 + 126);
    result = v22 < 256;
    *(_WORD *)(a1 + 240) = v21;
    *(_WORD *)(a1 + 238) = v21;
    if ( v22 >= 256 )
    {
      v23 = *(_WORD *)(a1 + 12);
      *(_WORD *)(a1 + 126) = v22 - 256;
      *(_WORD *)(a1 + 14) = 0;
      *(_WORD *)(a1 + 12) = v23 - 1;
      sub_800BB2A4(a1, 28);
      result = -1;
      if ( *(char *)(a1 + 12) == -1 )
      {
        ++*(_BYTE *)(a1 + 7);
        sub_800268BC(a1, (int)off_800FDA1C);
        *(_DWORD *)(a1 + 116) = 786432;
        *(_DWORD *)(a1 + 124) = 0x10000;
        *(_WORD *)(a1 + 238) = 63;
        *(_WORD *)(a1 + 240) = 63;
        return (int)sub_80024104(a1, 290);
      }
    }
    return result;
  }
  result = *(unsigned __int8 *)(a1 + 7) < 2u;
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return result;
    v7 = *(unsigned __int16 *)(a1 + 12);
    *(_BYTE *)(a1 + 1) = 0;
    *(_WORD *)(a1 + 12) = --v7;
    result = v7 << 16;
    if ( result != 0 )
      return result;
    sub_80024104(a1, 290);
    v8 = *(_BYTE *)(a1 + 7);
    *(_DWORD *)(a1 + 120) = 0x800000;
    *(_DWORD *)(a1 + 124) = 0;
    *(_WORD *)(a1 + 12) = 4;
    *(_WORD *)(a1 + 14) = 0;
    *(_BYTE *)(a1 + 7) = v8 + 1;
    if ( *(_BYTE *)(v2 + 11) == 0 )
      *(_BYTE *)(a1 + 4) = 1 - *(_BYTE *)(a1 + 4);
    sub_800258F0(a1, 2u);
    *(_BYTE *)(v5 + 2) = 1;
    goto LABEL_11;
  }
  result = 2;
  if ( v3 == 2 )
  {
    v24 = *(_DWORD *)(a1 + 108);
    v25 = *(_DWORD *)(a1 + 116);
    v26 = *(_DWORD *)(a1 + 124);
    *(_BYTE *)(a1 + 1) = 1;
    *(_DWORD *)(a1 + 108) = v24 + v25;
    result = v25 + v26;
    v27 = *(__int16 *)(a1 + 110) < 291;
    *(_DWORD *)(a1 + 116) = v25 + v26;
    if ( !v27 )
      return (int)sub_800F9A24(a1);
  }
  return result;
}

