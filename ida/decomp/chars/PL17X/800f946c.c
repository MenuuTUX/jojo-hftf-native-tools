// sub_800F946C
int __fastcall sub_800F946C(int a1)
{
  int result; // $v0
  int v3; // $s1
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  int v7; // $v0
  _WORD *v8; // $v1
  char v9; // $a0
  int v10; // $v0
  char v11; // $v1
  int v12; // $v0
  int v13; // $v1
  int v14; // $v0
  int v15; // $a0
  int v16; // $v0
  int v17; // $v1
  int v18; // $a0
  int v19; // $a1
  _WORD *v20; // $a0
  int v21; // $v1
  __int16 v22; // $v0

  v3 = *(_DWORD *)(a1 + 128);
  if ( result != 0 )
    return result;
  v4 = *(unsigned __int8 *)(a1 + 6);
  v5 = v4 != 0;
  v6 = v4 + 1;
  if ( !v5 )
  {
    *(_BYTE *)(a1 + 6) = v6;
    *(_WORD *)(a1 + 12) = 15;
    *(_WORD *)(a1 + 14) = 2;
    *(_BYTE *)(a1 + 139) = 9;
    *(_BYTE *)(a1 + 7) = 0;
    *(_WORD *)(a1 + 137) = 8;
    *(_DWORD *)(a1 + 196) = 0;
  }
  if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 )
    goto LABEL_29;
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      if ( *(_BYTE *)(v3 + 509) == 0 && *(_BYTE *)(a1 + 137) != 0 )
      {
        v12 = *(unsigned __int16 *)(v3 + 482) >> 12;
        if ( *(char *)(a1 + 138) != v12 && v12 != 0 && *((__int16 *)dword_800FCB18 + v12) != -1 )
        {
          --*(_BYTE *)(a1 + 137);
          *(_BYTE *)(a1 + 138) = *(unsigned __int16 *)(v3 + 472) >> 12;
          v13 = *(char *)(a1 + 138);
          v14 = 16 * *(_DWORD *)(a1 + 196);
          *(_DWORD *)(a1 + 196) = v14;
          *(_DWORD *)(a1 + 196) = v14 | v13;
        }
      }
      sub_80026A04(a1);
      result = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
    }
    else
    {
      *(_BYTE *)(a1 + 7) = 1;
      if ( *(_BYTE *)(v3 + 509) != 0 )
      {
        v7 = *(char *)(a1 + 140);
        *(_BYTE *)(a1 + 137) = 0;
        *(_DWORD *)(a1 + 196) = dword_800FCC04[2 * v7 + *(unsigned __int8 *)(v3 + 11)];
      }
      v8 = (_WORD *)dword_800FCB18 + *(char *)(a1 + 136);
      *(_DWORD *)(a1 + 112) = SLOWORD(dword_8005A300[(unsigned __int8)(16 * *v8 + 0x80)]) << 8;
      *(_DWORD *)(a1 + 116) = *(__int16 *)((char *)dword_8005A300 + ((4 * (unsigned __int8)(16 * *v8 + 0x80)) | 2)) << 8;
      sub_800268BC(a1, (int)off_800FCF84[0]);
      sub_80024104(a1, 302);
      v9 = *(_BYTE *)(v3 + 310);
      *(_BYTE *)(v3 + 543) = 1;
      v10 = sub_80025548(v9 + 4, 2, 1);
      if ( v10 != 0 )
        *(_DWORD *)(v10 + 128) = a1;
      v11 = *(_BYTE *)(a1 + 137);
      *(_WORD *)(a1 + 12) = 6;
      *(_BYTE *)(a1 + 137) = 4 * (7 - v11);
      sub_800BB2A4(a1, 31);
      return sub_800258F0(a1, 2u);
    }
    return result;
  }
  if ( *(unsigned __int8 *)(v3 + 400) != *(unsigned __int8 *)(a1 + 4) && *(_BYTE *)(a1 + 23) != 0 )
    sub_80025A50(a1, 2u);
  v15 = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
  v5 = *(__int16 *)(a1 + 110) >= 35;
  *(_DWORD *)(a1 + 104) += v15;
  if ( !v5 )
  {
    *(_WORD *)(a1 + 110) = 35;
    v16 = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 2, 3);
    if ( v16 != 0 )
      *(_DWORD *)(v16 + 128) = a1;
    goto LABEL_29;
  }
  if ( *(_BYTE *)(a1 + 313) != 0 )
  {
    if ( *(_BYTE *)(a1 + 139) == 0 )
      goto LABEL_29;
    --*(_BYTE *)(a1 + 139);
    *(_BYTE *)(a1 + 313) = 0;
    sub_800BB2A4(a1, 31);
  }
  if ( sub_800FA8D8(a1) != 0 )
  {
LABEL_29:
    v17 = *(unsigned __int8 *)(a1 + 23);
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    if ( v17 != 0 )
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
      *(_WORD *)(a1 + 12) = 4;
      v18 = (*(int *)(a1 + 196) >> *(_BYTE *)(a1 + 137)) & 0xF;
      *(_BYTE *)(a1 + 137) -= 4;
      if ( v18 != 0 )
      {
        v19 = 2 * v18;
        v20 = (_WORD *)dword_800FCB18 + v18;
        *(_DWORD *)(a1 + 112) = SLOWORD(dword_8005A300[(unsigned __int8)(16 * *v20 + 0x80)]) << 8;
        v21 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 116) = *(__int16 *)((char *)dword_8005A300 + ((4 * (unsigned __int8)(16 * *v20 + 0x80)) | 2)) << 8;
        if ( v21 != 0 )
          v22 = -16 * *(_WORD *)((char *)dword_800FCB34 + v19);
        else
          v22 = 16 * *v20;
        *(_BYTE *)(a1 + 248) = v22;
        sub_800268BC(a1, (int)off_800FCF84[0]);
      }
    }
  }
  return sub_80026A04(a1);
}

