// sub_800E4DE8
int __fastcall sub_800E4DE8(int a1)
{
  int v2; // $s3
  int v3; // $s4
  char *v4; // $v1
  __int16 v5; // $a0
  char v6; // $v0
  int v7; // $a1
  __int16 v8; // $v1
  int v9; // $a0
  int v10; // $v0
  __int16 v11; // $v0
  char v12; // $a1
  char v13; // $v0
  int v14; // $v0
  int v15; // $v0
  char v16; // $v0
  int v17; // $v1
  int v18; // $v1
  int v19; // $v0
  int v20; // $v1
  int *v21; // $v0
  int v22; // $a0
  int v23; // $v1
  int v24; // $v0
  __int16 v25; // $v1
  int v26; // $v1
  int v27; // $v0
  int v28; // $s0
  __int16 v29; // $v1
  __int16 v30; // $v0
  int v31; // $v0
  int v32; // $s0
  int v33; // $v0
  BOOL v34; // $s2
  int v35; // $s0
  bool v36; // dc
  BOOL v37; // $v0
  char v38; // $a1
  char v39; // $v0
  int v40; // $v0
  int v41; // $v0
  int v42; // $v1
  int v43; // $v0
  int v44; // $s0
  int result; // $v0
  int v46; // $v0
  int *v47; // $a1
  int v48; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 380);
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100
    || *(unsigned __int8 *)(v2 + 7) >= 3u
    || *(_BYTE *)(v2 + 506) != 8
    || *(unsigned __int8 *)(v2 + 518) >= 2u
    || *(_BYTE *)(v2 + 311) != 6
    || *(unsigned __int8 *)(v2 + 517) != *(char *)(a1 + 141)
    || *(_BYTE *)(v3 + 5) != 1 )
  {
    goto LABEL_86;
  }
  if ( byte_80066CA2 == 0 )
    --*(_WORD *)(a1 + 14);
  if ( *(_WORD *)(a1 + 14) == 0 || *(char *)(a1 + 136) >= 13 || byte_80066CAD[1] != 0 )
    goto LABEL_86;
  if ( *(_BYTE *)(v2 + 509) == 0 )
  {
    if ( byte_80066CA2 == 0 )
    {
      v4 = (char *)dword_800E9B10 + 2 * (*(unsigned __int16 *)(v2 + 472) >> 12);
      v5 = *(_WORD *)(a1 + 106);
      *(_WORD *)(a1 + 114) = *v4;
      v6 = v4[1];
      LOWORD(v4) = *(_WORD *)(a1 + 110);
      *(_WORD *)(a1 + 120) = v5;
      *(_WORD *)(a1 + 118) = v6;
      LOWORD(v4) = (_WORD)v4 + *(_WORD *)(a1 + 118);
      *(_WORD *)(a1 + 106) = v5 + *(_WORD *)(a1 + 114);
      *(_WORD *)(a1 + 110) = (_WORD)v4;
    }
    v7 = *(__int16 *)(a1 + 106);
    v8 = *(_WORD *)(v2 + 106);
    v9 = v7 - v8;
    v10 = v9;
    if ( v9 < 0 )
      v10 = *(__int16 *)(v2 + 106) - v7;
    if ( v10 < 56 && *(unsigned __int16 *)(a1 + 120) != v7 )
    {
      v11 = v8 + 56;
      if ( v9 < 0 )
        v11 = v8 - 56;
      *(_WORD *)(a1 + 106) = v11;
    }
    if ( (*(_WORD *)(v2 + 470) & 0xB0) != 0 )
    {
      if ( byte_80066CA2 == 0 )
      {
        v12 = 38;
        if ( (*(_BYTE *)(a1 + 136) & 1) == 0 )
          v12 = 12;
        sub_800BB2A4(a1, v12);
        *(_BYTE *)(v2 + 312) = *(_BYTE *)(a1 + 312);
        sub_800BB30C(v2);
        *(_BYTE *)(v2 + 77) = 1;
        v13 = *(_BYTE *)(a1 + 136);
        *(_WORD *)(a1 + 12) = 6;
        *(_BYTE *)(a1 + 136) = v13 + 1;
        sub_80024104(v2, 288);
        v14 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 4, 0);
        if ( v14 != 0 )
          *(_DWORD *)(v14 + 128) = a1;
      }
    }
    else if ( byte_80066CA2 == 0 )
    {
      sub_80026A04(a1);
    }
    goto LABEL_87;
  }
  v15 = *(unsigned __int8 *)(a1 + 140) - 1;
  *(_BYTE *)(a1 + 140) = v15;
  if ( v15 << 24 == 0 )
  {
    v16 = sub_80025BF8();
    v17 = *(__int16 *)(a1 + 106);
    *(_BYTE *)(a1 + 140) = (v16 & 7) + 2;
    v18 = v17 - *(__int16 *)(v3 + 106);
    v19 = v18;
    if ( v18 < 0 )
      v19 = -v18;
    if ( v19 < 6 )
    {
      *(_WORD *)(a1 + 114) = 0;
    }
    else if ( v18 >= 0 )
    {
      *(_WORD *)(a1 + 114) = -3;
    }
    else
    {
      *(_WORD *)(a1 + 114) = 3;
    }
    if ( *(_BYTE *)(v3 + 508) == 1 || *(_BYTE *)(v3 + 513) != 0 )
    {
      v20 = *(char *)(v3 + 311);
      v21 = dword_800DF10C;
    }
    else
    {
      v20 = *(char *)(v3 + 311);
      v21 = (int *)&unk_800DF0F0;
    }
    v22 = *((unsigned __int8 *)v21 + v20);
    v23 = *(__int16 *)(a1 + 110) - (v22 + *(__int16 *)(v3 + 110));
    v24 = v23;
    if ( v23 < 0 )
      v24 = v22 + *(__int16 *)(v3 + 110) - *(__int16 *)(a1 + 110);
    if ( v24 < 6 )
    {
      *(_WORD *)(a1 + 118) = 0;
    }
    else if ( v23 >= 0 )
    {
      *(_WORD *)(a1 + 118) = -3;
    }
    else
    {
      *(_WORD *)(a1 + 118) = 3;
    }
  }
  *(_WORD *)(a1 + 120) = *(_WORD *)(a1 + 106);
  if ( byte_80066CA2 == 0 )
  {
    v25 = *(_WORD *)(a1 + 110) + *(_WORD *)(a1 + 118);
    *(_WORD *)(a1 + 106) += *(_WORD *)(a1 + 114);
    *(_WORD *)(a1 + 110) = v25;
  }
  v26 = *(__int16 *)(a1 + 106);
  v27 = v26 - *(__int16 *)(v2 + 106);
  if ( v27 < 0 )
    v27 = *(__int16 *)(v2 + 106) - v26;
  if ( v27 < 56 && *(unsigned __int16 *)(a1 + 120) != v26 )
  {
    v28 = byte_800DF0ED[2];
    if ( (sub_80025BF8() & 0xF) < v28 && (byte_80066C61 & 0xF) == 0 )
    {
LABEL_86:
      *(_WORD *)(v2 + 14) = -1;
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
      return result;
    }
    v29 = *(_WORD *)(v2 + 106);
    v30 = v29 + 56;
    if ( *(__int16 *)(a1 + 106) - v29 < 0 )
      v30 = v29 - 56;
    *(_WORD *)(a1 + 106) = v30;
  }
  if ( *(_BYTE *)(a1 + 137) == 0 )
  {
    v31 = *(unsigned __int8 *)(a1 + 139);
    *(_BYTE *)(a1 + 139) = v31 - 1;
    if ( v31 << 24 <= 0 )
    {
      *(_BYTE *)(a1 + 139) = byte_800DF0C5[2];
      v32 = byte_800DF0CD[2];
LABEL_67:
      v34 = (sub_80025BF8() & 0xF) < v32;
      goto LABEL_71;
    }
LABEL_70:
    v34 = false;
    goto LABEL_71;
  }
  v33 = *(unsigned __int8 *)(a1 + 139);
  *(_BYTE *)(a1 + 139) = v33 - 1;
  if ( v33 << 24 > 0 )
    goto LABEL_70;
  if ( *(_BYTE *)(a1 + 313) != 0 )
  {
    *(_BYTE *)(a1 + 139) = byte_800DF0DD[2];
    v32 = byte_800DF0E5[2];
    goto LABEL_67;
  }
  *(_BYTE *)(a1 + 139) = byte_800DF0D1[2];
  v35 = byte_800DF0D9[2];
  v36 = (sub_80025BF8() & 0xF) >= v35;
  v37 = false;
  if ( !v36 )
  {
    v34 = true;
LABEL_71:
    v37 = v34;
  }
  if ( v37 )
  {
    v38 = 38;
    if ( (*(_BYTE *)(a1 + 136) & 1) == 0 )
      v38 = 12;
    sub_800BB2A4(a1, v38);
    *(_BYTE *)(v2 + 312) = *(_BYTE *)(a1 + 312);
    sub_800BB30C(v2);
    *(_BYTE *)(v2 + 77) = 1;
    v39 = *(_BYTE *)(a1 + 136);
    *(_WORD *)(a1 + 12) = 6;
    *(_BYTE *)(a1 + 136) = v39 + 1;
    sub_80024104(v2, 288);
    v40 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 4, 0);
    if ( v40 != 0 )
      *(_DWORD *)(v40 + 128) = a1;
  }
  else if ( byte_80066CA2 == 0 )
  {
    sub_80026A04(a1);
  }
  if ( (byte_80066C61 & 0xF) == 0 )
  {
    v41 = *(__int16 *)(v2 + 106);
    v42 = v41 - *(__int16 *)(v3 + 106);
    if ( v42 < 0 )
      v42 = *(__int16 *)(v3 + 106) - v41;
    v43 = v41 - *(__int16 *)(a1 + 106);
    if ( v43 < 0 )
      v43 = -v43;
    if ( v42 < v43 - 32 )
    {
      v44 = byte_800DF0ED[2];
      if ( (sub_80025BF8() & 0xF) < v44 )
        goto LABEL_86;
    }
  }
LABEL_87:
  v46 = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    *(_WORD *)(a1 + 12) = v46;
    if ( v46 << 16 == 0 )
      *(_BYTE *)(a1 + 313) = 1;
  }
  if ( *(__int16 *)(a1 + 110) < 35 )
    *(_WORD *)(a1 + 110) = 35;
  if ( sub_800E571C(a1, v3) != 0 && byte_80066CA2 == 0 )
  {
    result = 1;
    if ( *(_BYTE *)(a1 + 137) != 0 )
      return result;
    *(_BYTE *)(a1 + 137) = 1;
    *(_BYTE *)(a1 + 138) = 10;
    v47 = (int *)off_800EA5E8;
    return sub_800268BC(a1, (int)v47);
  }
  v48 = *(unsigned __int8 *)(a1 + 138) - 1;
  if ( *(_BYTE *)(a1 + 138) == 0 || (*(_BYTE *)(a1 + 138) = v48, (result = v48 << 24) == 0) )
  {
    result = -2146500608;
    if ( *(_BYTE *)(a1 + 137) != 0 )
    {
      *(_BYTE *)(a1 + 137) = 0;
      v47 = (int *)off_800EA5E4;
      return sub_800268BC(a1, (int)v47);
    }
  }
  return result;
}

