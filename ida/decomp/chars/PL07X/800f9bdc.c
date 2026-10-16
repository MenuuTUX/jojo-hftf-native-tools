// sub_800F9BDC
int __fastcall sub_800F9BDC(int a1)
{
  char v2; // $v0
  int v3; // $a0
  int v4; // $v0
  __int16 v5; // $a1
  __int16 v6; // $v1
  int v7; // $a0
  int v8; // $v0
  int *v9; // $v1
  int v10; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 5) = v2 + 1;
  v4 = *(unsigned __int8 *)(a1 + 3);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 118) = a00_0[v4];
  v5 = *(_WORD *)(a1 + 118);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  v6 = *(_WORD *)(v3 + 110);
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 110) = v6 + v5;
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v3 + 177);
  LOBYTE(v6) = *(_BYTE *)(v3 + 11);
  *(_BYTE *)(a1 + 50) = 13;
  *(_BYTE *)(a1 + 11) = v6;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v3 + 29);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v3 + 30);
  if ( (_BYTE)v6 != 0 )
  {
    v7 = dword_800F48DC[2 * *(unsigned __int8 *)(a1 + 3) + 1];
    v8 = dword_800F48DC[2 * *(unsigned __int8 *)(a1 + 3) + 2];
    *(_WORD *)(a1 + 106) += 96;
    *(_DWORD *)(a1 + 112) = v7;
    *(_DWORD *)(a1 + 120) = v8;
  }
  else
  {
    v9 = &dword_800F48DC[2 * *(unsigned __int8 *)(a1 + 3) + 1];
    *(_WORD *)(a1 + 106) -= 96;
    v10 = dword_800F48DC[2 * *(unsigned __int8 *)(a1 + 3) + 1];
    *(_DWORD *)(a1 + 120) = -v9[1];
    *(_DWORD *)(a1 + 112) = -v10;
  }
  sub_800BC2FC(a1);
  sub_800BB2A4(a1, 35);
  sub_800268BC(a1, (int)off_800FB4A4);
  sub_800258F0(a1, 2u);
  return sub_800258F0(a1, 1u);
}

