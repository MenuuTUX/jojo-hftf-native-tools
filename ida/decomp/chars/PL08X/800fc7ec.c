// sub_800FC7EC
int __fastcall sub_800FC7EC(int a1)
{
  int v1; // $a1
  char v2; // $v1
  __int16 v3; // $v1
  char v4; // $v0
  char v5; // $v1
  int v6; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  v2 = *(_BYTE *)(v1 + 310);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 19) = 1;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 177) = v2;
  v3 = 8;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v3 = 32;
  v4 = *(_BYTE *)(a1 + 5);
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  *(_BYTE *)(a1 + 5) = v4 + 1;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110) + 48;
  v5 = *(_BYTE *)(v1 + 50);
  *(_WORD *)(a1 + 106) = 48;
  *(_DWORD *)(a1 + 112) = 393216;
  *(_DWORD *)(a1 + 116) = 0x40000;
  *(_BYTE *)(a1 + 184) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = -24576;
  *(_BYTE *)(a1 + 50) = v5 + 1;
  if ( *(_BYTE *)(v1 + 11) == 0 )
  {
    v6 = -*(_DWORD *)(a1 + 112);
    *(_WORD *)(a1 + 106) = -*(_WORD *)(a1 + 106);
    *(_DWORD *)(a1 + 112) = v6;
  }
  *(_WORD *)(a1 + 106) += *(_WORD *)(v1 + 106);
  return sub_800BC2FC(a1);
}

