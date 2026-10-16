// sub_800E582C
int __fastcall sub_800E582C(int a1)
{
  int v2; // $v0
  int v3; // $a1
  char v4; // $v1
  int v5; // $v0
  __int16 v6; // $a0
  int v7; // $v0
  int v8; // $v1
  int v9; // $v1
  int v10; // $a0
  __int16 v11; // $v1
  __int16 v12; // $v0
  int v13; // $v0
  int *v14; // $a1

  v2 = *(unsigned __int8 *)(a1 + 4);
  v3 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 126) = aP0[v2];
  *(_WORD *)(a1 + 122) = *((_WORD *)sub_800E6B84 + 7 * v3 + v2);
  v4 = *((_BYTE *)dword_800E6BB0 + v2);
  LOWORD(v3) = word_800DF07C[2 * *(__int16 *)(a1 + 122)];
  *(_WORD *)(a1 + 14) = 1;
  v5 = *(__int16 *)(a1 + 122);
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  v6 = *(_WORD *)((char *)word_800DF07C + ((4 * v5) | 2));
  *(_WORD *)(a1 + 114) = v3;
  v7 = *(_DWORD *)(a1 + 112);
  *(_WORD *)(a1 + 12) = v4;
  *(_WORD *)(a1 + 118) = v6;
  *(_DWORD *)(a1 + 112) = v7 >> 5;
  v8 = *(_DWORD *)(a1 + 128);
  *(int *)(a1 + 116) >>= 5;
  LOWORD(v7) = 24 * *(char *)(v8 + 310);
  v9 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 30) = v7 + 224;
  v10 = *(unsigned __int8 *)(a1 + 4);
  if ( v9 != 0 )
    v11 = *(_WORD *)(a1 + 106) - LOWORD(dword_800E6B68[*(unsigned __int8 *)(a1 + 4)]);
  else
    v11 = *(_WORD *)(a1 + 106) + LOWORD(dword_800E6B68[*(unsigned __int8 *)(a1 + 4)]);
  v12 = *(_WORD *)(a1 + 110);
  *(_WORD *)(a1 + 106) = v11;
  *(_WORD *)(a1 + 110) = v12 + HIWORD(dword_800E6B68[v10]);
  sub_800BB2A4(a1, 40);
  v13 = *(_BYTE *)(a1 + 4) & 1;
  *(_DWORD *)(a1 + 264) = 0;
  if ( v13 != 0 )
    v14 = (int *)off_800E6FEC;
  else
    v14 = (int *)off_800E6FF0;
  sub_800268BC(a1, (int)v14);
  return sub_800258F0(a1, 2u);
}

