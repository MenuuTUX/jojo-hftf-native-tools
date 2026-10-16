// sub_800F98AC
int __fastcall sub_800F98AC(int a1)
{
  int v1; // $s0
  int v2; // $s1
  int v3; // $s2
  int result; // $v0
  int v5; // $a1
  bool v6; // dc
  int v7; // $a1
  __int16 v8; // $a0
  _WORD *v9; // $v1
  int v10; // $v1
  int v11; // $v1
  __int16 v12; // $v0
  int v13; // $v0
  int v14; // $a0
  int v15; // $v0

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 128);
  if ( byte_80066CA2 != 0 )
  {
    result = *(_DWORD *)(v2 + 264);
    if ( result != 0 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 2u);
    }
    return result;
  }
  if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 || BYTE1(dword_80066CA8) != 0 )
    goto LABEL_33;
  if ( *(_BYTE *)(v3 + 506) == 8 && *(_BYTE *)(v3 + 518) == 1 )
    goto LABEL_34;
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    *(_BYTE *)(a1 + 6) = 1;
    sub_80024104(a1, 294);
    *(_WORD *)(v1 + 12) = 8;
  }
  result = -1;
  v5 = *(char *)(v2 + 77);
  if ( v5 == -1 )
  {
LABEL_33:
    a1 = v1;
LABEL_34:
    ++*(_BYTE *)(v1 + 5);
    sub_80024104(a1, 295);
    return sub_80025A50(v1, 2u);
  }
  v6 = v5 == 0;
  v7 = v5 - 1;
  if ( v6 )
  {
    *(_BYTE *)(v1 + 1) = 0;
    *(_WORD *)(v1 + 256) = 0;
    return result;
  }
  *(_BYTE *)(v1 + 1) = 1;
  if ( v7 >= 13 )
  {
    v9 = (_WORD *)((char *)dword_800FC214 + ((4 * v7) | 2));
    *(_WORD *)(v1 + 114) = -*v9;
    *(_WORD *)(v1 + 118) = *v9;
    v10 = *(int *)(v1 + 116) >> 12;
    *(int *)(v1 + 112) >>= 12;
    *(_DWORD *)(v1 + 116) = v10;
    *(_DWORD *)(v1 + 112) *= *(__int16 *)((char *)dword_8005A300 + ((4 * *(unsigned __int8 *)(v2 + 248)) | 2));
    LOWORD(v10) = *(_WORD *)(v1 + 114);
    *(_DWORD *)(v1 + 116) *= SLOWORD(dword_8005A300[*(unsigned __int8 *)(v2 + 248)]);
    *(_WORD *)(v1 + 106) = *(_WORD *)(v2 + 106) + v10;
    *(_WORD *)(v1 + 110) = *(_WORD *)(v2 + 110) + *(_WORD *)(v1 + 118);
  }
  else
  {
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v8 = *(_WORD *)(v2 + 106) + LOWORD(dword_800FC214[v7]);
    else
      v8 = *(_WORD *)(v2 + 106) - LOWORD(dword_800FC214[v7]);
    *(_WORD *)(v1 + 106) = v8;
    *(_WORD *)(v1 + 110) = *(_WORD *)(v2 + 110) + *(_WORD *)((char *)dword_800FC214 + ((4 * v7) | 2));
  }
  v11 = *(__int16 *)(v1 + 12);
  *(_BYTE *)(v1 + 50) = *(_BYTE *)(v2 + 50) + 1;
  if ( v11 != 0 )
    goto LABEL_37;
  if ( *(_BYTE *)(v1 + 313) != 0 )
  {
    v12 = *(_WORD *)(v1 + 14);
    *(_WORD *)(v1 + 12) = 8;
    *(_WORD *)(v1 + 14) = v12 + 1;
    v13 = (*(int (__fastcall **)(int))(*(_DWORD *)(v3 + 300) + 88))(v3);
    v14 = *(__int16 *)(v1 + 14);
    if ( v14 == 6 && v13 == 0
      || v14 == 8 && v13 == 1
      || v14 == 10 && (v13 == 2 || v13 == 3 || v13 == 4)
      || v14 == 12 && (v13 == 5 || v13 == 6)
      || v14 == 14 && v13 == 7 )
    {
      goto LABEL_33;
    }
    sub_800BB2A4(v1, 20);
  }
  if ( *(_WORD *)(v1 + 12) != 0 )
LABEL_37:
    --*(_WORD *)(v1 + 12);
  if ( (byte_80066C61 & 3) == 0 )
  {
    v15 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 0);
    if ( v15 != 0 )
    {
      *(_DWORD *)(v15 + 128) = v2;
      *(_BYTE *)(v15 + 50) = *(_BYTE *)(v1 + 50) + 1;
      *(_WORD *)(v15 + 106) = *(_WORD *)(v1 + 106);
      *(_WORD *)(v15 + 110) = *(_WORD *)(v1 + 110);
    }
  }
  return sub_80026A04(v1);
}

