// sub_800F9A58
int __fastcall sub_800F9A58(int a1)
{
  _BYTE *v2; // $s1
  __int16 v3; // $v1
  __int16 v4; // $a0
  __int16 v5; // $v0
  int v6; // $a0
  bool v7; // dc
  __int16 v8; // $v0
  char v9; // $a1

  v2 = *(_BYTE **)(a1 + 128);
  *(_BYTE *)(a1 + 50) = v2[50] - 1;
  v3 = (char)v2[310];
  *(_WORD *)(a1 + 110) = 35;
  *(_WORD *)(a1 + 30) = 24 * v3 + 168;
  v4 = *(_WORD *)(a1 + 106);
  if ( v2[11] != 0 )
    v5 = v4 + *((_WORD *)dword_800FE17C + *(unsigned __int8 *)(a1 + 4));
  else
    v5 = v4 - *((_WORD *)dword_800FE17C + *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 106) = v5;
  v6 = v5;
  v7 = v5 < SHIWORD(dword_80066CE8) + 64;
  v8 = HIWORD(dword_80066CE8) + 64;
  if ( v7 || (v8 = HIWORD(dword_80066CE8) + 320, SHIWORD(dword_80066CE8) + 320 < v6) )
    *(_WORD *)(a1 + 106) = v8;
  if ( *(_BYTE *)(a1 + 4) == 3 )
    v9 = 23;
  else
    v9 = 10;
  sub_800BB2A4(a1, v9);
  sub_80024104((int)v2, 294);
  sub_800268BC(a1, off_800FE5D8);
  return sub_800258F0(a1, 2u);
}

