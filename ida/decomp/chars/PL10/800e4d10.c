// sub_800E4D10
int __fastcall sub_800E4D10(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $s2
  int v5; // $v0
  bool v6; // dc
  char v7; // $v0
  _WORD *v8; // $v1
  char v9; // $a0
  int v10; // $v0
  int v11; // $a0
  int v12; // $v0
  int v13; // $v1
  char v14; // $v0
  __int16 v15; // $t0
  int v16; // $a0
  int v17; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 380);
  if ( byte_80066CA2 != 0 )
    return result;
  v5 = *(unsigned __int8 *)(a1 + 6);
  v6 = v5 != 0;
  v7 = v5 + 1;
  if ( !v6 )
  {
    *(_BYTE *)(a1 + 6) = v7;
    *(_WORD *)(a1 + 12) = 30;
    *(_WORD *)(a1 + 14) = 2;
    *(_BYTE *)(a1 + 7) = 0;
    *(_BYTE *)(a1 + 139) = 9;
  }
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
    goto LABEL_21;
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      sub_80026A04(a1);
      result = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
    }
    else
    {
      *(_BYTE *)(a1 + 7) = 1;
      v8 = (_WORD *)dword_800E7624 + *(char *)(a1 + 136);
      *(_DWORD *)(a1 + 112) = SLOWORD(dword_8005A300[(unsigned __int8)(16 * *v8 + 0x80)]) << 8;
      *(_DWORD *)(a1 + 116) = *(__int16 *)((char *)dword_8005A300 + ((4 * (unsigned __int8)(16 * *v8 + 0x80)) | 2)) << 8;
      sub_800268BC(a1, (int)off_800E79A4[0]);
      sub_80024104(a1, 302);
      v9 = *(_BYTE *)(v2 + 310);
      *(_BYTE *)(v2 + 543) = 1;
      v10 = sub_80025548(v9 + 4, 2, 1);
      if ( v10 != 0 )
        *(_DWORD *)(v10 + 128) = a1;
      *(_WORD *)(a1 + 12) = 6;
      *(_BYTE *)(a1 + 137) = 8;
      sub_800BB2A4(a1, 31);
      return sub_800258F0(a1, 2u);
    }
    return result;
  }
  if ( *(unsigned __int8 *)(v2 + 403) != *(unsigned __int8 *)(a1 + 4) && *(_BYTE *)(a1 + 23) != 0 )
    sub_80025A50(a1, 2u);
  v11 = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
  v6 = *(__int16 *)(a1 + 110) >= 35;
  *(_DWORD *)(a1 + 104) += v11;
  if ( !v6 )
  {
    *(_WORD *)(a1 + 110) = 35;
    v12 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 3);
    if ( v12 != 0 )
      *(_DWORD *)(v12 + 128) = a1;
    goto LABEL_21;
  }
  if ( *(_BYTE *)(a1 + 313) != 0 )
  {
    if ( *(_BYTE *)(a1 + 139) == 0 )
      goto LABEL_21;
    --*(_BYTE *)(a1 + 139);
    *(_BYTE *)(a1 + 313) = 0;
    sub_800BB2A4(a1, 31);
  }
  if ( sub_800E50DC(a1) != 0 )
  {
LABEL_21:
    v13 = *(unsigned __int8 *)(a1 + 23);
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    if ( v13 != 0 )
      return sub_80025A50(a1, 2u);
    return result;
  }
  if ( *(char *)(a1 + 137) >= 0 )
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      --*(_WORD *)(a1 + 12);
    }
    else
    {
      v14 = *(_BYTE *)(a1 + 137);
      *(_WORD *)(a1 + 12) = 8;
      *(_BYTE *)(a1 + 137) = v14 - 1;
      v15 = 64;
      if ( *(_BYTE *)(v4 + 311) == 5 )
        v15 = 8;
      v16 = (unsigned __int16)sub_80026630(
                                *(_WORD *)(a1 + 106),
                                *(_WORD *)(a1 + 110),
                                *(_WORD *)(v4 + 106),
                                v15 + *(_WORD *)(v4 + 110)) >> 5;
      *(_DWORD *)(a1 + 112) = *(__int16 *)((char *)dword_8005A300 + ((v16 << 7) | 2)) << 8;
      v17 = *(unsigned __int8 *)(a1 + 11);
      *(_DWORD *)(a1 + 116) = SLOWORD(dword_8005A300[32 * v16]) << 8;
      if ( v17 != 0 )
        *(_BYTE *)(a1 + 248) = 0x80 - 32 * v16;
      else
        *(_BYTE *)(a1 + 248) = 32 * v16 + 0x80;
    }
  }
  return sub_80026A04(a1);
}

