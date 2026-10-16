// sub_800FB03C
int __fastcall sub_800FB03C(int a1)
{
  __int16 v2; // $a0
  int v3; // $a2
  int v4; // $v1
  int v5; // $a1
  int v6; // $v0
  int result; // $v0

  v2 = 168;
  v3 = *(_DWORD *)(a1 + 128);
  v4 = *(unsigned __int8 *)(a1 + 256);
  v5 = *(_DWORD *)(v3 + 380);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 50) = 40;
  if ( v4 != 0 )
    v2 = 192;
  *(_WORD *)(a1 + 30) = v2;
  if ( *(__int16 *)(v5 + 106) >= SHIWORD(dword_80066CE8) + 192 )
  {
    *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + 448;
    *(_BYTE *)(a1 + 11) = 0;
  }
  else
  {
    *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) - 64;
    *(_BYTE *)(a1 + 11) = 1;
  }
  *(_WORD *)(a1 + 110) = 35;
  *(_WORD *)(a1 + 12) = 240;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v3 + 300) + 4);
  sub_800268BC(a1, off_800FC6C4);
  v6 = sub_80025548(*(_BYTE *)(a1 + 256) + 4, 2, 4);
  if ( v6 != 0 )
    *(_DWORD *)(v6 + 128) = a1;
  result = sub_80025548(*(_BYTE *)(a1 + 256) + 4, 2, 8);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

