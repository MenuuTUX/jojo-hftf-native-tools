// sub_800FD95C
int __fastcall sub_800FD95C(int a1)
{
  int v2; // $s0
  char v3; // $v0
  char v4; // $a0
  __int16 v5; // $v0
  char v6; // $v1
  int v7; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 354) = 0;
  *(_BYTE *)(a1 + 176) = 0;
  v3 = *(_BYTE *)(v2 + 177);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v3;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  v4 = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 50) = v4;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v5 = *(_WORD *)(v2 + 30);
  *(_BYTE *)(a1 + 313) = 0;
  *(_BYTE *)(a1 + 19) = 1;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 30) = v5;
  sub_800BC2FC(a1);
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  v6 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 139) = 16;
  *(_BYTE *)(a1 + 140) = v6;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  v7 = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 5);
  if ( v7 != 0 )
    *(_DWORD *)(v7 + 128) = a1;
  sub_800BB2A4(a1, 29);
  sub_800268BC(a1, (int)off_80103410[0]);
  sub_800258F0(a1, 1u);
  return sub_800258F0(a1, 2u);
}

