// sub_800E8930
int __fastcall sub_800E8930(int a1)
{
  int v2; // $s1
  int v3; // $a1
  __int16 v4; // $v1
  __int16 v5; // $v0
  int v6; // $v1
  int *v7; // $v0
  char v8; // $a0
  int v9; // $v1
  char v10; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 380);
  *(_BYTE *)(a1 + 11) = 0;
  v4 = *(char *)(v2 + 310);
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  v5 = 24 * v4;
  v6 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = v5 + 168;
  v7 = &dword_800DF138[*(unsigned __int8 *)(a1 + 4)];
  LOWORD(v6) = dword_800DF138[v6];
  v8 = *(_BYTE *)(v2 + 310);
  LOWORD(v7) = *((_WORD *)v7 + 1);
  *(_WORD *)(a1 + 114) = v6;
  *(_WORD *)(a1 + 118) = (_WORD)v7;
  *(_BYTE *)(a1 + 256) = v8;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + v6;
  LOWORD(v6) = *(_WORD *)(a1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(a1 + 118);
  *(_WORD *)(a1 + 136) = v6;
  v9 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(v2 + 532);
  if ( v9 != 0 )
    v10 = *(_BYTE *)(v3 + 50) + 1;
  else
    v10 = *(_BYTE *)(v3 + 50) - 1;
  *(_BYTE *)(a1 + 50) = v10;
  sub_800268BC(a1, (int)*(&off_800ECF74 + *(unsigned __int8 *)(a1 + 4) + 22));
  result = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 1, *(_BYTE *)(a1 + 4));
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

