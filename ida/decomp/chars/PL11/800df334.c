// sub_800DF334
int __fastcall sub_800DF334(int a1)
{
  unsigned int v2; // $a1
  int (**v3)[22]; // $v1
  _DWORD *v4; // $a0
  int v5; // $v0
  int v6; // $v1

  v2 = 0;
  v3 = &off_800E7CB8;
  v4 = *(_DWORD **)(a1 + 300);
  do
  {
    v5 = (int)*v3++;
    ++v2;
    *v4++ = v5;
  }
  while ( v2 < 0x1D );
  v6 = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(v6 + 51) = 2;
  *(_DWORD *)v6 = &off_800F037C;
  *(_DWORD *)(v6 + 4) = &off_800F03AC;
  *(_DWORD *)(v6 + 8) = sub_800F03DC;
  *(_DWORD *)(v6 + 12) = &loc_800E791C;
  *(_DWORD *)(v6 + 16) = &loc_800E7924;
  *(_DWORD *)(v6 + 20) = &loc_800E7924;
  *(_WORD *)(v6 + 28) = 0;
  *(_BYTE *)(v6 + 36) = 0;
  *(_BYTE *)(v6 + 37) = 1;
  *(_BYTE *)(v6 + 38) = 1;
  *(_BYTE *)(v6 + 40) = 1;
  *(_BYTE *)(v6 + 41) = 1;
  *(_BYTE *)(v6 + 52) = 1;
  *(_BYTE *)(v6 + 53) = 0;
  LOBYTE(v6) = *(_BYTE *)(a1 + 176);
  *(_DWORD *)(a1 + 188) = &loc_800E7910;
  *(_BYTE *)(a1 + 186) = v6;
  return sub_800E6134(a1, 1, 0);
}

