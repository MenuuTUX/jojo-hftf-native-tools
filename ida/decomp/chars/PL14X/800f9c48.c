// sub_800F9C48
int __fastcall sub_800F9C48(int a1)
{
  int v2; // $a0
  __int16 v3; // $v1
  int v4; // $v0
  __int16 v5; // $a0
  __int16 v6; // $v0
  int v7; // $a0
  bool v8; // dc
  __int16 v9; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 50) = 13;
  v3 = *(char *)(v2 + 310);
  *(_WORD *)(a1 + 12) = 300;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 110) = 35;
  *(_WORD *)(a1 + 30) = 24 * v3 + 168;
  v4 = *(unsigned __int8 *)(v2 + 11);
  v5 = *(_WORD *)(a1 + 106);
  if ( v4 != 0 )
    v6 = v5 + *((_WORD *)dword_800FE1A4 + *(unsigned __int8 *)(a1 + 4));
  else
    v6 = v5 - *((_WORD *)dword_800FE1A4 + *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 106) = v6;
  v7 = v6;
  v8 = v6 < SHIWORD(dword_80066CE8) + 32;
  v9 = HIWORD(dword_80066CE8) + 32;
  if ( v8 || (v9 = HIWORD(dword_80066CE8) + 352, SHIWORD(dword_80066CE8) + 352 < v7) )
    *(_WORD *)(a1 + 106) = v9;
  sub_800BB2A4(a1, 13);
  sub_800268BC(a1, (int)off_800FE5EC[0]);
  return sub_800258F0(a1, 2u);
}

