// sub_800FCC18
int __fastcall sub_800FCC18(int a1)
{
  int v2; // $v0
  __int16 v3; // $v1
  int v4; // $v1
  int *v5; // $v0
  int v6; // $v1
  int v7; // $v0
  __int16 v8; // $v1
  __int16 v9; // $a0
  int *v10; // $v0
  int v11; // $v1
  int *v12; // $v0
  int v13; // $v0
  __int16 v14; // $a0
  int *v15; // $v0
  int *v16; // $v1

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 128);
  *(_BYTE *)(a1 + 1) = 0;
  v3 = *(char *)(v2 + 310);
  *(_WORD *)(a1 + 240) = 104;
  *(_WORD *)(a1 + 238) = 104;
  *(_WORD *)(a1 + 30) = 24 * v3 + 168;
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 12) = *((char *)dword_800FFA3C + v4);
  *(_WORD *)(a1 + 110) += HIWORD(dword_800FFA44[v4]);
  v5 = &dword_800FFA58[4 * *(unsigned __int8 *)(a1 + 4)];
  *(_DWORD *)(a1 + 116) = v5[2];
  v6 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 124) = v5[3];
  v7 = *(unsigned __int8 *)(a1 + 4);
  if ( v6 != 0 )
  {
    v8 = *(_WORD *)(a1 + 106);
    *(_BYTE *)(a1 + 11) = 0;
    v9 = dword_800FFA44[v7];
    v10 = &dword_800FFA58[4 * *(unsigned __int8 *)(a1 + 4)];
    *(_WORD *)(a1 + 106) = v8 + v9;
    v11 = *v10;
    v12 = &dword_800FFA58[4 * *(unsigned __int8 *)(a1 + 4)];
    *(_DWORD *)(a1 + 112) = v11;
    v13 = v12[1];
  }
  else
  {
    *(_BYTE *)(a1 + 11) = 1;
    v14 = dword_800FFA44[v7];
    v15 = &dword_800FFA58[4 * *(unsigned __int8 *)(a1 + 4)];
    *(_WORD *)(a1 + 106) -= v14;
    v16 = &dword_800FFA58[4 * *(unsigned __int8 *)(a1 + 4)];
    *(_DWORD *)(a1 + 112) = -*v15;
    v13 = -v16[1];
  }
  *(_DWORD *)(a1 + 120) = v13;
  if ( *(_BYTE *)(a1 + 4) == 4 )
    return sub_800268BC(a1, off_80102338);
  sub_800268BC(a1, off_80102334);
  *(_WORD *)(a1 + 240) = 95;
  *(_WORD *)(a1 + 238) = 95;
  return 95;
}

