// sub_800F62CC
int __fastcall sub_800F62CC(int a1)
{
  char v2; // $a2
  int v3; // $s1
  int *v4; // $a1
  int v5; // $a0
  int v6; // $v1
  int v7; // $v0
  int v8; // $v1
  __int16 v9; // $a0
  int v10; // $v1
  int v11; // $v0
  __int16 v12; // $v1
  __int16 v13; // $v0
  int v14; // $v1
  int v15; // $a1
  int v16; // $v0
  bool v17; // dc
  int v18; // $v0
  int result; // $v0
  __int16 v20; // $a0
  __int16 v21; // $v1
  int v22; // $v0
  int v23; // $a1
  __int16 v24; // $a0
  int v25; // $v1
  int v26; // $v0
  int v27; // $v0
  __int16 v28; // $a0
  __int16 v29; // $v1
  int v30; // $v0
  int v31; // $a1
  __int16 v32; // $a0
  int v33; // $v0
  int v34; // $v1
  int v35; // $a0
  int v36; // $v0
  int v37; // $a0
  char v38; // $v0
  __int16 v39; // $v0
  __int16 *v40; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 380);
  switch ( v2 )
  {
    case 0:
      *(_BYTE *)(a1 + 7) = 1;
      sub_80024104(a1, 260);
      sub_800BB2A4(a1, 5);
      v4 = (int *)off_800F7548;
LABEL_29:
      sub_800268BC(a1, (int)v4);
      return sub_80026A04(a1);
    case 1:
      v5 = -1310720;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        v6 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 7) = v2 + 1;
        *(_WORD *)(a1 + 12) = 5;
        if ( v6 != 0 )
          v5 = 1310720;
        v7 = *(unsigned __int8 *)(a1 + 11);
        v8 = -262144;
        *(_DWORD *)(a1 + 112) = v5;
        if ( v7 != 0 )
          v8 = 0x40000;
        *(_DWORD *)(a1 + 120) = v8;
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
      }
      return sub_80026A04(a1);
    case 2:
      sub_800B42D0((_DWORD *)a1);
      sub_800C9608(a1, 6, *(_BYTE *)(a1 + 50) + 2);
      if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 < 2 )
      {
        sub_8002B450(4, 3);
        sub_800C7CE0(2, 0xFFFFFF, 12);
        v9 = 192;
        v10 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 7) = 4;
        *(_WORD *)(a1 + 12) = 3;
        if ( v10 != 0 )
          v9 = 64;
        v11 = *(unsigned __int8 *)(a1 + 11);
        v12 = 16;
        *(_WORD *)(a1 + 122) = v9;
        if ( v11 != 0 )
          v12 = -16;
        *(_WORD *)(a1 + 126) = v12;
        return sub_80026A04(a1);
      }
      v13 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v13;
      if ( v13 == -1 )
      {
        ++*(_BYTE *)(a1 + 7);
        v4 = (int *)off_800F752C;
        goto LABEL_29;
      }
      return sub_80026A04(a1);
    case 3:
LABEL_44:
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      return sub_80026A04(a1);
    default:
      break;
  }
  if ( v2 != 4 )
  {
    if ( v2 == 5 )
    {
      v28 = *(_WORD *)(a1 + 126);
      v29 = *((_WORD *)&loc_800F4800 + 2 * *(__int16 *)(a1 + 122));
      v30 = *(__int16 *)(a1 + 122);
      *(_DWORD *)(a1 + 112) = 0;
      *(_WORD *)(a1 + 114) = v29;
      v31 = (unsigned __int8)(*(_WORD *)(a1 + 122) + v28);
      v32 = *(_WORD *)((char *)&loc_800F4800 + ((4 * v30) | 2));
      v33 = *(_DWORD *)(a1 + 112);
      v34 = *(_DWORD *)(a1 + 104);
      *(_DWORD *)(a1 + 116) = 0;
      *(_WORD *)(a1 + 122) = v31;
      *(_WORD *)(a1 + 118) = v32;
      *(_DWORD *)(a1 + 112) = v33 >> 4;
      v35 = *(_DWORD *)(a1 + 112);
      *(int *)(a1 + 116) >>= 4;
      v36 = *(_DWORD *)(a1 + 108);
      *(_DWORD *)(a1 + 104) = v34 + v35;
      v37 = *(unsigned __int8 *)(a1 + 11);
      *(_DWORD *)(a1 + 108) = v36 + *(_DWORD *)(a1 + 116);
      if ( v37 != 0 )
      {
        if ( v31 != 64 )
          return sub_80026A04(a1);
      }
      else if ( v31 != 192 )
      {
        return sub_80026A04(a1);
      }
      *(_WORD *)(a1 + 110) = 35;
      *(_WORD *)(a1 + 12) = 6;
      v38 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 14) = 5;
      *(_BYTE *)(a1 + 7) = v38 + 1;
      sub_800268BC(a1, (int)off_800F7554);
      sub_80024104(a1, 290);
      return sub_80026A04(a1);
    }
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      if ( *(_BYTE *)(v3 + 5) == 2 )
        *(_WORD *)(a1 + 12) = 0;
      v39 = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v39;
      if ( v39 == -1 )
      {
        --*(_WORD *)(a1 + 12);
        sub_80024104(v3, 12);
        v40 = (__int16 *)&dword_800F73C4[*(__int16 *)(a1 + 12)];
        if ( *(_BYTE *)(v3 + 311) == 5 )
          sub_800C80F8(v3, 3, *v40, v40[1] - 48, 12);
        else
          sub_800C80F8(v3, 3, *v40, v40[1], 12);
        *(_WORD *)(a1 + 14) = 6;
      }
    }
    goto LABEL_44;
  }
  v14 = *(_DWORD *)(a1 + 108);
  v15 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
  v16 = *(__int16 *)(a1 + 12);
  *(_DWORD *)(a1 + 108) = v14 + v15;
  v17 = v16 == 0;
  v18 = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( v17 )
  {
    v20 = *(_WORD *)(a1 + 126);
    v21 = *((_WORD *)&loc_800F4800 + 2 * *(__int16 *)(a1 + 122));
    v22 = *(__int16 *)(a1 + 122);
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 112) = 0;
    *(_WORD *)(a1 + 114) = v21;
    v23 = (unsigned __int8)(*(_WORD *)(a1 + 122) + v20);
    v24 = *(_WORD *)((char *)&loc_800F4800 + ((4 * v22) | 2));
    v25 = *(unsigned __int8 *)(a1 + 11);
    v26 = *(int *)(a1 + 112) >> 4;
    *(_WORD *)(a1 + 118) = v24;
    *(_DWORD *)(a1 + 112) = v26;
    v27 = *(_DWORD *)(a1 + 116);
    *(_WORD *)(a1 + 122) = v23;
    *(_DWORD *)(a1 + 116) = v27 >> 4;
    if ( v25 != 0 )
    {
      if ( v23 != 192 )
        return sub_80026A04(a1);
    }
    else if ( v23 != 64 )
    {
      return sub_80026A04(a1);
    }
    ++*(_BYTE *)(a1 + 7);
    v4 = (int *)off_800F7550;
    goto LABEL_29;
  }
  *(_WORD *)(a1 + 12) = v18;
  v17 = v18 << 16 != 0;
  result = -2146500608;
  if ( !v17 )
    return sub_800268BC(a1, off_800F754C);
  return result;
}

