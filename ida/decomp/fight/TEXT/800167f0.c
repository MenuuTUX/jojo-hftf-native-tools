// sub_800167F0
BOOL __fastcall sub_800167F0(int a1, char a2)
{
  int v4; // $a0
  int *v5; // $s1
  int v6; // $t0
  char v7; // $v0
  int v8; // $t0
  char v9; // $v0
  int v10; // $t0
  __int16 v11; // $a2
  int v12; // $a0
  char v13; // $v0
  int v14; // $t0
  __int16 v15; // $v0
  char v16; // $v0
  int v17; // $t0
  int v18; // $v0
  int v19; // $s1
  char *v20; // $s2
  char v21; // $s0
  int v22; // $t0
  __int16 v23; // $v0
  char v24; // $v0
  char v25; // $s1
  char *v26; // $s2
  char v27; // $s0
  int v28; // $t0
  __int16 v29; // $v0
  char v30; // $v0
  BOOL result; // $v0

  v4 = *(unsigned __int8 *)(a1 + 8);
  v5 = &dword_800782D0[325 * word_80079206];
  if ( v4 == 0 )
  {
    v6 = sub_80025600(a1, 0, 49, 3);
    *(_BYTE *)(v6 + 4) = 0;
    *(_WORD *)(v6 + 16) = word_80079206 + 8;
    *(_BYTE *)(v6 + 8) = *(_BYTE *)(a1 + 8);
    v7 = word_80079206;
    *(_DWORD *)(v6 + 128) = a1;
    *(_BYTE *)(v6 + 9) = v7;
    v8 = sub_80025600(a1, 0, 49, 3);
    *(_BYTE *)(v8 + 4) = 1;
    *(_WORD *)(v8 + 16) = 7;
    *(_BYTE *)(v8 + 8) = *(_BYTE *)(a1 + 8);
    v9 = word_80079206;
    *(_DWORD *)(v8 + 128) = a1;
    *(_BYTE *)(v8 + 9) = v9;
    LOBYTE(v4) = *(_BYTE *)(a1 + 8);
  }
  sub_80016B34(v4, word_80079206);
  v10 = sub_80025600(a1, 0, 49, 3);
  if ( a2 != 0 )
  {
    v11 = 6;
    if ( *((_BYTE *)v5 + 21) != 16 )
      v11 = *((unsigned __int8 *)v5 + 21);
    goto LABEL_8;
  }
  v11 = (unsigned __int8)byte_8006675D;
  v12 = a1;
  if ( byte_8006675D == 16 )
  {
    v11 = 6;
LABEL_8:
    v12 = a1;
  }
  *(_WORD *)(v10 + 16) = v11 + 76;
  *(_BYTE *)(v10 + 4) = 2;
  *(_BYTE *)(v10 + 8) = *(_BYTE *)(a1 + 8);
  v13 = word_80079206;
  *(_DWORD *)(v10 + 128) = a1;
  *(_BYTE *)(v10 + 9) = v13;
  v14 = sub_80025600(v12, 0, 49, 3);
  if ( a2 != 0 )
    v15 = *((unsigned __int8 *)v5 + 22) + 37;
  else
    v15 = (unsigned __int8)byte_8006675E + 37;
  *(_WORD *)(v14 + 16) = v15;
  *(_BYTE *)(v14 + 4) = 3;
  *(_BYTE *)(v14 + 8) = *(_BYTE *)(a1 + 8);
  v16 = word_80079206;
  *(_DWORD *)(v14 + 128) = a1;
  *(_BYTE *)(v14 + 9) = v16;
  v17 = sub_80025600(a1, 0, 49, 3);
  *(_BYTE *)(v17 + 4) = 4;
  *(_WORD *)(v17 + 16) = 4;
  *(_BYTE *)(v17 + 8) = *(_BYTE *)(a1 + 8);
  *(_BYTE *)(v17 + 9) = word_80079206;
  v18 = word_80079206;
  v19 = 0;
  *(_DWORD *)(v17 + 128) = a1;
  v20 = (char *)dword_800562DC + 5 * v18;
  do
  {
    v21 = *v20;
    v22 = sub_80025600(a1, 0, 49, 4);
    v23 = v21 - 30;
    if ( v21 == 32 )
      v23 = 0x8000;
    *(_BYTE *)(v22 + 4) = v19;
    *(_WORD *)(v22 + 16) = v23;
    ++v20;
    v24 = *(_BYTE *)(a1 + 8);
    *(_DWORD *)(v22 + 128) = a1;
    *(_BYTE *)(v22 + 8) = v24;
    ++v19;
    *(_BYTE *)(v22 + 9) = word_80079206;
  }
  while ( (char)v19 < 4 );
  v25 = 0;
  v26 = (char *)dword_800562F0 + 3 * word_80079206;
  do
  {
    v27 = *v26;
    v28 = sub_80025600(a1, 0, 49, 4);
    *(_BYTE *)(v28 + 4) = v25 + 4;
    if ( v27 == 32 )
      v29 = 0x8000;
    else
      v29 = v27 - 30;
    *(_WORD *)(v28 + 16) = v29;
    ++v26;
    v30 = *(_BYTE *)(a1 + 8);
    *(_DWORD *)(v28 + 128) = a1;
    *(_BYTE *)(v28 + 8) = v30;
    result = ++v25 < 2;
    *(_BYTE *)(v28 + 9) = word_80079206;
  }
  while ( v25 < 2 );
  return result;
}

