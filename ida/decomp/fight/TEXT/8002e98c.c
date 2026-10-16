// sub_8002E98C
int __fastcall sub_8002E98C(int a1)
{
  char v1; // $v0

  *(_BYTE *)(a1 + 177) = 4;
  *(_BYTE *)(a1 + 176) = -124;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 30) = 408;
  *(_WORD *)(a1 + 16) = 34;
  *(_BYTE *)(a1 + 29) = 1;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 12) = 8;
  v1 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 240) = 255;
  *(_WORD *)(a1 + 238) = 255;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  return sub_800258F0(a1, 1u);
}

