// sub_80022F58
int __fastcall sub_80022F58(int a1, _WORD *a2, unsigned __int16 a3, int a4)
{
  int v6; // $v1
  int *v7; // $v0
  int v8; // $v1
  __int16 v9; // $a1
  _WORD *v10; // $a0
  int *v11; // $v0
  _WORD *v12; // $v1
  int *v13; // $v0
  int v14; // $v1
  __int16 v15; // $a1
  _WORD *v16; // $a0
  int *v17; // $v0
  _WORD *v18; // $v1
  __int16 v19; // $v1
  int result; // $v0
  int *v21; // $v0
  int v22; // $v1
  __int16 v23; // $a1
  _WORD *v24; // $a0
  _WORD *v25; // $v1
  int *v26; // $v0
  int v27; // $v1
  __int16 v28; // $a1
  _WORD *v29; // $a0
  _WORD *v30; // $v1
  int v31; // $v1

  if ( a2[125] == 0 || a2[126] == 0 )
  {
    if ( (*(_BYTE *)(a1 + 61) & 1) == (*(_BYTE *)(a1 + 143) & 1) )
      v19 = 16 * a3 - *(_WORD *)(a1 + 50);
    else
      v19 = *(_WORD *)(a1 + 50) - 16 * a3 - 16;
    a2[106] = v19;
    a2[104] = v19;
    a2[107] = v19 + 16;
    a2[105] = v19 + 16;
    goto LABEL_20;
  }
  v6 = *(unsigned __int8 *)(a1 + 143) ^ *(_BYTE *)(a1 + 61) & 1;
  if ( v6 == 1 )
  {
    v11 = &dword_80089BD8[(unsigned __int16)a4 + 1];
    a2[107] = *((_WORD *)v11 + 1);
    *v11 -= 0x100000;
    v8 = 2 * a3;
    v10 = (_WORD *)((char *)dword_80089C98 + v8);
    a2[106] = *((_WORD *)v11 + 1);
    v9 = a2[106];
    a2[104] = *(_WORD *)((char *)dword_80089C98 + v8);
    goto LABEL_12;
  }
  if ( (*(unsigned __int8 *)(a1 + 143) ^ *(_BYTE *)(a1 + 61) & 1u) < 2 )
  {
    if ( v6 != 0 )
      goto LABEL_20;
    v7 = &dword_80089BD8[(unsigned __int16)a4 + 1];
    a2[106] = *((_WORD *)v7 + 1);
    *v7 += 0x100000;
    v8 = 2 * a3;
    v9 = a2[106];
    v10 = (_WORD *)((char *)dword_80089C98 + v8);
    a2[107] = *((_WORD *)v7 + 1);
    a2[104] = *(_WORD *)((char *)dword_80089C98 + v8);
LABEL_12:
    v12 = (_WORD *)((char *)dword_80089CC8 + v8);
    a2[105] = *v12;
    *v10 = v9;
    *v12 = a2[107];
    goto LABEL_20;
  }
  if ( v6 == 2 )
  {
    v13 = &dword_80089BD8[(unsigned __int16)a4 + 1];
    a2[104] = *((_WORD *)v13 + 1);
    *v13 += 0x100000;
    v14 = 2 * a3;
    v15 = a2[104];
    v16 = (_WORD *)((char *)dword_80089C98 + v14);
    a2[105] = *((_WORD *)v13 + 1);
    a2[106] = *(_WORD *)((char *)dword_80089C98 + v14);
LABEL_15:
    v18 = (_WORD *)((char *)dword_80089CC8 + v14);
    a2[107] = *v18;
    *v16 = v15;
    *v18 = a2[105];
    goto LABEL_20;
  }
  if ( v6 == 3 )
  {
    v17 = &dword_80089BD8[(unsigned __int16)a4 + 1];
    a2[105] = *((_WORD *)v17 + 1);
    *v17 -= 0x100000;
    v14 = 2 * a3;
    v16 = (_WORD *)((char *)dword_80089C98 + v14);
    a2[104] = *((_WORD *)v17 + 1);
    v15 = a2[104];
    a2[106] = *(_WORD *)((char *)dword_80089C98 + v14);
    goto LABEL_15;
  }
LABEL_20:
  if ( a2[127] != 0 )
  {
    result = 1;
    if ( (*(_BYTE *)(a1 + 61) & 1 ^ *(_BYTE *)(a1 + 143) & 1) == 1 )
    {
      v26 = &dword_80089C38[a3 + 1];
      a2[108] = *((_WORD *)v26 + 1);
      *v26 -= 0x100000;
      v27 = 2 * (unsigned __int16)a4;
      v28 = a2[108];
      v29 = (_WORD *)((char *)dword_80089CF8 + v27);
      a2[110] = *((_WORD *)v26 + 1);
      a2[109] = *(_WORD *)((char *)dword_80089CF8 + v27);
      v30 = (_WORD *)((char *)dword_80089D28 + v27);
      a2[111] = *v30;
      *v29 = v28;
      result = (unsigned __int16)a2[110];
      *v30 = result;
    }
    else if ( (*(_BYTE *)(a1 + 61) & 1) == (*(_BYTE *)(a1 + 143) & 1) )
    {
      v21 = &dword_80089C38[a3 + 1];
      a2[109] = *((_WORD *)v21 + 1);
      *v21 -= 0x100000;
      v22 = 2 * (unsigned __int16)a4;
      v23 = a2[109];
      v24 = (_WORD *)((char *)dword_80089CF8 + v22);
      a2[111] = *((_WORD *)v21 + 1);
      a2[108] = *(_WORD *)((char *)dword_80089CF8 + v22);
      v25 = (_WORD *)((char *)dword_80089D28 + v22);
      a2[110] = *v25;
      *v24 = v23;
      result = (unsigned __int16)a2[111];
      *v25 = result;
    }
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 143) & 2) != 0 )
      v31 = 16 * a4 - *(unsigned __int16 *)(a1 + 52);
    else
      v31 = *(unsigned __int16 *)(a1 + 52) - 16 * a4 - 16;
    a2[109] = v31 + 16;
    a2[108] = v31 + 16;
    a2[111] = v31;
    a2[110] = v31;
    return v31 + 16;
  }
  return result;
}

