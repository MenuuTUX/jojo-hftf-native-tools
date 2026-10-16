// sub_80033EF8
int __fastcall sub_80033EF8(int a1)
{
  char v1; // $v0
  int v2; // $v1
  __int16 v3; // $a1

  *(_BYTE *)(a1 + 177) = 4;
  *(_BYTE *)(a1 + 176) = -124;
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 30) = 385;
  *(_BYTE *)(a1 + 1) = 1;
  v1 = *(_BYTE *)(a1 + 5);
  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  LOBYTE(v2) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 240) = 60;
  *(_WORD *)(a1 + 238) = 60;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 12) = 24;
  *(_DWORD *)(a1 + 104) = 0;
  *(_BYTE *)(a1 + 11) = v2;
  v3 = -112;
  if ( (_BYTE)v2 != 0 )
    v3 = 496;
  *(_WORD *)(a1 + 106) = v3;
  *(_WORD *)(a1 + 110) = 0;
  *(_DWORD *)(a1 + 112) = 0x20000;
  *(_WORD *)(a1 + 16) = 0;
  return sub_800258F0(a1, 1u);
}

