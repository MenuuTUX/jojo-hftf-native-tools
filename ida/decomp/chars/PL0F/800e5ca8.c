// sub_800E5CA8
int __fastcall sub_800E5CA8(int a1)
{
  int v2; // $s0
  char v3; // $v0
  __int16 v4; // $v1
  char v5; // $v1
  __int16 v6; // $v1
  int v7; // $v0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  v3 = *(_BYTE *)(v2 + 50);
  *(_WORD *)(a1 + 12) = 30;
  *(_BYTE *)(a1 + 50) = v3 - 1;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v4 = 171;
  if ( *(_BYTE *)(v2 + 256) != 0 )
    v4 = 195;
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 176) = -125;
  v5 = *(_BYTE *)(v2 + 256);
  *(_WORD *)(a1 + 240) = 80;
  *(_WORD *)(a1 + 238) = 80;
  *(_BYTE *)(a1 + 177) = v5;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + (sub_80025BF8() & 0x7F) - 64;
  v6 = *(_WORD *)(v2 + 110) + (sub_80025BF8() & 0x7F);
  v7 = *(__int16 *)(a1 + 106);
  *(_WORD *)(a1 + 110) = v6 - 64;
  v8 = ((v7 - *(__int16 *)(v2 + 106)) << 16) / 30;
  v9 = *(__int16 *)(a1 + 110);
  *(_DWORD *)(a1 + 112) = v8;
  v10 = (v9 - *(__int16 *)(v2 + 110)) << 16;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 116) = v10 / 30;
  sub_800268BC(a1, off_800E8D14);
  return sub_800258F0(a1, 1u);
}

