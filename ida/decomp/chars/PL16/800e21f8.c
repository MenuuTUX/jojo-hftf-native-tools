// sub_800E21F8
int __fastcall sub_800E21F8(int a1)
{
  __int16 v2; // $a0
  int v3; // $s1
  int v4; // $v1
  int v5; // $s2
  __int16 v6; // $v0
  int v7; // $a0
  bool v8; // dc
  __int16 v9; // $v0
  int v10; // $v0
  int v11; // $v0

  v2 = 170;
  v3 = *(_DWORD *)(a1 + 128);
  v4 = *(char *)(a1 + 310);
  v5 = *(_DWORD *)(v3 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  if ( v4 != 0 )
    v2 = 194;
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 30) = v2;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 137) = 0x80;
  v6 = *(_WORD *)(v3 + 106);
  *(_WORD *)(a1 + 106) = v6;
  v7 = v6;
  v8 = SHIWORD(dword_80066CE8) + 384 < v6;
  v9 = HIWORD(dword_80066CE8) + 352;
  if ( v8 || (v9 = HIWORD(dword_80066CE8) + 32, v7 < SHIWORD(dword_80066CE8)) )
    *(_WORD *)(a1 + 106) = v9;
  *(_WORD *)(a1 + 110) = 259;
  sub_800BB2A4(a1, 7);
  sub_800258F0(a1, 2u);
  sub_800268BC(a1, off_800E6C54);
  v10 = sub_80025548(*(_BYTE *)(v3 + 310) + 2, 0, 6);
  if ( v10 != 0 )
    *(_DWORD *)(v10 + 128) = a1;
  v11 = *(_DWORD *)(v3 + 128);
  *(_DWORD *)(a1 + 264) = 0;
  *(_DWORD *)(a1 + 128) = v11;
  *(_BYTE *)(v5 + 402) = 1;
  return 1;
}

