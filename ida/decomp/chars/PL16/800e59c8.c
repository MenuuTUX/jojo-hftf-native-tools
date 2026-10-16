// sub_800E59C8
int __fastcall sub_800E59C8(int a1)
{
  __int16 v2; // $a0
  int v3; // $a2
  int v4; // $v1
  int v5; // $a1
  int result; // $v0

  v2 = 172;
  v3 = *(_DWORD *)(a1 + 128);
  v4 = *(unsigned __int8 *)(a1 + 256);
  v5 = *(_DWORD *)(v3 + 380);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 50) = 24;
  if ( v4 != 0 )
    v2 = 196;
  *(_WORD *)(a1 + 30) = v2;
  if ( *(__int16 *)(v5 + 106) >= SHIWORD(dword_80066CE8) + 192 )
  {
    *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) - 64;
    *(_BYTE *)(a1 + 11) = 1;
  }
  else
  {
    *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + 448;
    *(_BYTE *)(a1 + 11) = 0;
  }
  *(_WORD *)(a1 + 110) = 35;
  *(_WORD *)(a1 + 12) = 240;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v3 + 300) + 4);
  sub_800268BC(a1, (int)off_800E6ED0);
  result = sub_80025548(*(_BYTE *)(a1 + 256) + 4, 2, 6);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

