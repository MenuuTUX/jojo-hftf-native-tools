// sub_800FAF00
int __fastcall sub_800FAF00(int a1)
{
  int v2; // $v0
  int v3; // $v1
  int v4; // $a2
  int *v5; // $v0
  __int16 v6; // $a0
  char v7; // $a1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  v4 = *(_DWORD *)(v2 + 380);
  *(_BYTE *)(a1 + 7) = 1;
  *(_BYTE *)(a1 + 9) = 4;
  *(_BYTE *)(a1 + 11) = 0;
  *(_WORD *)(a1 + 14) = 15;
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v3 + 310) + 226;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v4 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v4 + 110);
  v5 = &dword_800FC2E8[*(unsigned __int8 *)(a1 + 8)];
  *(_WORD *)(a1 + 106) += *(_WORD *)v5;
  LOWORD(v3) = *(_WORD *)(a1 + 110);
  v6 = *((_WORD *)v5 + 1);
  *(_BYTE *)(a1 + 50) = 13;
  *(_WORD *)(a1 + 110) = v3 + v6;
  if ( *(_BYTE *)(v4 + 311) == 5 )
    *(_WORD *)(a1 + 110) -= 40;
  if ( (*(_BYTE *)(a1 + 8) & 3) != 0 )
    v7 = 43;
  else
    v7 = 42;
  sub_800BB2A4(a1, v7);
  sub_800268BC(a1, (int)off_800FCA5C);
  return sub_800258F0(a1, 2u);
}

