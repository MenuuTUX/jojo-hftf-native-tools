// sub_80033D1C
int __fastcall sub_80033D1C(int a1)
{
  char v1; // $v0
  int v2; // $v1

  *(_BYTE *)(a1 + 177) = 6;
  *(_BYTE *)(a1 + 50) = 10;
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 30) = 158;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 16) = 25;
  v1 = *(_BYTE *)(a1 + 5);
  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  LOBYTE(v2) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = 192;
  *(_WORD *)(a1 + 110) = 128;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 11) = v2;
  return sub_80025834(a1, 1u);
}

