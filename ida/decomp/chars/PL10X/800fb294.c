// sub_800FB294
int __fastcall sub_800FB294(int a1)
{
  int v2; // $a3
  int v3; // $t2
  __int16 v4; // $v1
  char v5; // $a0
  int v6; // $a2
  int v7; // $t0
  int v8; // $a1
  __int16 v9; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 128);
  v3 = *(_DWORD *)(v2 + 380);
  *(_BYTE *)(a1 + 184) = 0x80;
  v4 = 216;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v4 = 240;
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v2 + 177);
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(v2 + 310);
  v5 = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 110) = 35;
  *(_BYTE *)(a1 + 11) = v5;
  *(_BYTE *)(v2 + 401) = 1;
  v6 = *(__int16 *)(v2 + 106);
  v7 = SHIWORD(dword_80066CE8) + 128;
  if ( v6 < v7 || v6 >= SHIWORD(dword_80066CE8) + 256 )
  {
    v8 = *(__int16 *)(v3 + 106);
    v9 = HIWORD(dword_80066CE8) + 192;
    if ( v8 < v7 )
      goto LABEL_11;
    if ( v8 >= SHIWORD(dword_80066CE8) + 256 )
    {
      v9 = HIWORD(dword_80066CE8) + 192;
      goto LABEL_11;
    }
    if ( v6 >= SHIWORD(dword_80066CE8) + 256 )
      goto LABEL_10;
  }
  v9 = HIWORD(dword_80066CE8) + 320;
  if ( *(__int16 *)(v3 + 106) >= SHIWORD(dword_80066CE8) + 256 )
LABEL_10:
    v9 = HIWORD(dword_80066CE8) + 64;
LABEL_11:
  *(_WORD *)(a1 + 106) = v9;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  sub_800268BC(a1, (int)off_800FD298);
  result = sub_80025548(*(_BYTE *)(a1 + 256) + 4, 2, 6);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

