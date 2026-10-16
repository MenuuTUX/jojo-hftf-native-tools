// sub_800E9370
int __fastcall sub_800E9370(int a1)
{
  char v2; // $v0
  int v3; // $v1
  char v4; // $v0
  char v5; // $a0
  __int16 v6; // $a0
  __int16 v7; // $a0
  int v8; // $v0
  int v9; // $v1
  int v10; // $v0

  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v3 + 176);
  v4 = *(_BYTE *)(v3 + 177);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v4;
  v5 = *(_BYTE *)(v3 + 11);
  *(_BYTE *)(a1 + 50) = 24;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 11) = v5;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v3 + 29);
  v6 = *(_WORD *)(v3 + 30);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 12) = 200;
  *(_BYTE *)(a1 + 4) = 0;
  *(_WORD *)(a1 + 14) = 0;
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 30) = v6;
  v7 = *(char *)(v3 + 310);
  *(_DWORD *)(a1 + 112) = -393216;
  *(_DWORD *)(a1 + 120) = 0x4000;
  *(_WORD *)(a1 + 30) = 24 * v7 + 168;
  *(_DWORD *)(a1 + 116) = 196608;
  *(_DWORD *)(a1 + 124) = -12288;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  LOWORD(v3) = *(_WORD *)(v3 + 110);
  *(_WORD *)(a1 + 362) = 30;
  *(_WORD *)(a1 + 364) = 30;
  v8 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 264) = 0;
  *(_WORD *)(a1 + 110) = v3 + 16;
  if ( v8 != 0 )
  {
    v9 = *(_DWORD *)(a1 + 120);
    *(_WORD *)(a1 + 106) += 48;
    v10 = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = -v9;
    *(_DWORD *)(a1 + 112) = -v10;
  }
  else
  {
    *(_WORD *)(a1 + 106) -= 48;
  }
  sub_800BC2FC(a1);
  sub_800268BC(a1, off_800ECB88);
  sub_800BB2A4(a1, 27);
  sub_800258F0(a1, 2u);
  return sub_800258F0(a1, 1u);
}

