// sub_800F74EC
int __fastcall sub_800F74EC(int a1)
{
  int v2; // $v0
  int v3; // $v1
  __int16 v4; // $a0
  __int16 v5; // $v0
  int v6; // $v0
  int v7; // $v1
  char v8; // $a2
  int v9; // $v1

  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(char *)(a1 + 310);
  v3 = *(_DWORD *)(a1 + 128);
  v4 = 0;
  if ( v2 != 0 )
    v4 = 24;
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 30) = v4;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  if ( *(_BYTE *)(v3 + 11) != 0 )
    v5 = *(_WORD *)(v3 + 106) - 32;
  else
    v5 = *(_WORD *)(v3 + 106) + 32;
  *(_WORD *)(a1 + 106) = v5;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110) + 96;
  v6 = *(unsigned __int8 *)(v3 + 11);
  v7 = -131072;
  if ( v6 != 0 )
    v7 = 0x20000;
  v8 = -64;
  *(_DWORD *)(a1 + 112) = v7;
  v9 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 116) = 393216;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = -16384;
  *(_BYTE *)(a1 + 137) = 0;
  if ( v9 != 0 )
    v8 = 64;
  *(_BYTE *)(a1 + 248) = v8;
  *(_WORD *)(a1 + 16) = 518;
  sub_800BB2A4(a1, 19);
  return sub_800258F0(a1, 2u);
}

