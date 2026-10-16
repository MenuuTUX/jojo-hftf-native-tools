// sub_800F7760
int __fastcall sub_800F7760(int a1)
{
  int v2; // $s1
  __int16 v3; // $v1
  __int16 v4; // $v0
  int v5; // $a0
  __int16 v6; // $v0
  char v7; // $a1
  int v8; // $v1
  int v9; // $a1
  int result; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = 171;
  if ( *(_BYTE *)(a1 + 310) != 0 )
    v3 = 195;
  *(_WORD *)(a1 + 30) = v3;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  if ( *(_BYTE *)(v2 + 11) != 0 )
    v4 = *(_WORD *)(v2 + 106) + (unsigned __int8)aPpxD_0[2 * *(unsigned __int8 *)(a1 + 4)];
  else
    v4 = *(_WORD *)(v2 + 106) - (unsigned __int8)aPpxD_0[2 * *(unsigned __int8 *)(a1 + 4)];
  *(_WORD *)(a1 + 106) = v4;
  v5 = *(__int16 *)(a1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + (unsigned __int8)aPpxD_0[2 * *(unsigned __int8 *)(a1 + 4) + 1];
  v6 = HIWORD(dword_80066CE8) + 352;
  if ( SHIWORD(dword_80066CE8) + 384 < v5 || (v6 = HIWORD(dword_80066CE8) + 32, v5 < SHIWORD(dword_80066CE8)) )
    *(_WORD *)(a1 + 106) = v6;
  if ( *(_BYTE *)(a1 + 4) == 2 )
    v7 = 31;
  else
    v7 = 27;
  sub_800BB2A4(a1, v7);
  sub_800258F0(a1, 2u);
  v8 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 12) = 180;
  if ( v8 == 2 )
    v9 = off_800FC44C;
  else
    v9 = off_800FC448;
  sub_800268BC(a1, v9);
  result = *(unsigned __int8 *)(v2 + 403);
  *(_DWORD *)(a1 + 264) = 0;
  *(_BYTE *)(a1 + 4) = result;
  return result;
}

