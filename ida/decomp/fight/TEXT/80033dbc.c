// sub_80033DBC
int __fastcall sub_80033DBC(int a1)
{
  char v1; // $v1

  *(_BYTE *)(a1 + 177) = 6;
  *(_BYTE *)(a1 + 50) = 12;
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 30) = 157;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 16) = 23;
  *(_WORD *)(a1 + 106) = 448;
  *(_WORD *)(a1 + 110) = 26;
  v1 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 11) = 0;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  return sub_80025834(a1, 1u);
}

