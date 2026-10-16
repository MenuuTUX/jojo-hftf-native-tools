// sub_800F990C
int __fastcall sub_800F990C(int a1)
{
  _BYTE *v2; // $s1
  int v3; // $v0
  __int16 v4; // $v1
  __int16 v5; // $a0
  __int16 v6; // $v0
  int v7; // $a0
  bool v8; // dc
  __int16 v9; // $v0

  v2 = *(_BYTE **)(a1 + 128);
  v3 = sub_80025548(v2[310] + 4, 0, 4);
  if ( v3 != 0 )
    *(_DWORD *)(v3 + 128) = a1;
  *(_BYTE *)(a1 + 50) = v2[50] - 1;
  v4 = (char)v2[310];
  *(_WORD *)(a1 + 12) = 300;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 110) = 259;
  *(_WORD *)(a1 + 30) = 24 * v4 + 168;
  v5 = *(_WORD *)(a1 + 106);
  if ( v2[11] != 0 )
    v6 = v5 + *((_WORD *)dword_800FE174 + *(unsigned __int8 *)(a1 + 4));
  else
    v6 = v5 - *((_WORD *)dword_800FE174 + *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 106) = v6;
  v7 = v6;
  v8 = v6 < SHIWORD(dword_80066CE8) + 32;
  v9 = HIWORD(dword_80066CE8) + 32;
  if ( v8 || (v9 = HIWORD(dword_80066CE8) + 352, SHIWORD(dword_80066CE8) + 352 < v7) )
    *(_WORD *)(a1 + 106) = v9;
  *(_DWORD *)(a1 + 116) = -393216;
  sub_800BB2A4(a1, 9);
  sub_800268BC(a1, off_800FE5D0);
  return sub_800258F0(a1, 2u);
}

