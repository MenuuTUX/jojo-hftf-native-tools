// sub_800F5D3C
int __fastcall sub_800F5D3C(int a1)
{
  int v2; // $a1
  __int16 v3; // $a2
  char v4; // $a0
  char v5; // $v0
  char v6; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  v3 = 8;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  v4 = *(_BYTE *)(v2 + 310);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 19) = 1;
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 177) = v4;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 32;
  v5 = *(_BYTE *)(a1 + 5);
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 5) = v5 + 1;
  v6 = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 50) = v6;
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(v2 + 104);
  *(_DWORD *)(a1 + 108) = *(_DWORD *)(v2 + 108) + 7340032;
  sub_800F6A54(a1);
  sub_800BC2FC(a1);
  *(_BYTE *)(a1 + 136) = 0;
  *(_BYTE *)(a1 + 137) = 0;
  *(_BYTE *)(a1 + 138) = 0;
  *(_BYTE *)(a1 + 139) = 0;
  sub_800268BC(a1, off_800F89BC);
  sub_800BB2A4(a1, 0);
  sub_800258F0(a1, 1u);
  return sub_800258F0(a1, 2u);
}

