// sub_800C98EC
int __fastcall sub_800C98EC(int a1)
{
  char v1; // $v0
  __int16 v2; // $v1
  char v3; // $a1

  *(_BYTE *)(a1 + 177) = 4;
  *(_BYTE *)(a1 + 176) = -124;
  v1 = *(_BYTE *)(a1 + 5);
  *(_WORD *)(a1 + 110) = 35;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  v2 = *(_WORD *)(a1 + 106);
  v3 = *(_BYTE *)(*(_DWORD *)(a1 + 128) + 19);
  *(_WORD *)(a1 + 30) = 387;
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 16) = 3;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 114) = v2;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 19) = v3;
  return sub_800258F0(a1, 1u);
}

