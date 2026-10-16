// sub_800F9EDC
int __fastcall sub_800F9EDC(int a1)
{
  int v2; // $a1
  int v3; // $a0
  __int16 v4; // $v1
  __int16 v5; // $v0
  __int16 v6; // $v0
  int v7; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 380);
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 50) = 25;
  v4 = *(char *)(v2 + 310);
  *(_WORD *)(a1 + 238) = 128;
  *(_WORD *)(a1 + 240) = 128;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 110) = 259;
  *(_WORD *)(a1 + 30) = 24 * v4 + 168;
  v5 = *(_WORD *)(v3 + 106);
  *(_WORD *)(a1 + 106) = v5;
  if ( *(_BYTE *)(v2 + 11) != 0 )
    v6 = v5 - 160;
  else
    v6 = v5 + 160;
  *(_WORD *)(a1 + 106) = v6;
  v7 = -655360;
  if ( *(_BYTE *)(v2 + 11) != 0 )
    v7 = 655360;
  *(_DWORD *)(a1 + 116) = -917504;
  *(_DWORD *)(a1 + 112) = v7;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = -65536;
  sub_800BB2A4(a1, 11);
  sub_800268BC(a1, (int)off_800FE5DC[0]);
  return sub_800258F0(a1, 2u);
}

