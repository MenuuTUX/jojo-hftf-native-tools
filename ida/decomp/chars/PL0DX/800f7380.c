// sub_800F7380
char *__fastcall sub_800F7380(int a1)
{
  int v2; // $a1
  char v3; // $a0
  __int16 v4; // $v1
  __int16 v5; // $v1
  char v6; // $v0
  int v7; // $v1
  int v8; // $v0
  int v9; // $a0
  int v10; // $a0
  int v11; // $v1
  int v12; // $v0
  int v13; // $v1
  int v14; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  v3 = *(_BYTE *)(v2 + 310);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 19) = 1;
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 177) = v3;
  v4 = *(unsigned __int8 *)(a1 + 3);
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v5 = v4 + 240;
  else
    v5 = v4 + 216;
  v6 = *(_BYTE *)(a1 + 5);
  *(_WORD *)(a1 + 30) = v5;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 5) = v6 + 1;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  v7 = *(_DWORD *)(v2 + 104);
  *(_DWORD *)(a1 + 108) = 2293760;
  *(_DWORD *)(a1 + 104) = v7;
  sub_800BC2FC(a1);
  *(_BYTE *)(a1 + 136) = 0;
  *(_BYTE *)(a1 + 137) = 0;
  v8 = *(unsigned __int8 *)(a1 + 3);
  v9 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 184) = 0;
  sub_800268BC(a1, (int)off_800F8BD8[4 * v8 + 1 + v9]);
  sub_800BB2A4(a1, 3 * *(_BYTE *)(a1 + 3) + *(_BYTE *)(a1 + 4) + 15);
  v10 = *(unsigned __int8 *)(a1 + 3);
  v11 = *(unsigned __int8 *)(a1 + 4);
  *(_DWORD *)(a1 + 112) = SLOWORD(dword_800F8850[3 * v10 + v11]) << 8;
  v12 = SHIWORD(dword_800F8850[3 * v10 + v11]);
  v13 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 120) = v12 << 8;
  if ( v13 == 0 )
  {
    v14 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v14;
  }
  sub_800258F0(a1, 1u);
  sub_800258F0(a1, 2u);
  sub_800C7194(a1, 0, 32);
  return sub_80024104(a1, 110);
}

