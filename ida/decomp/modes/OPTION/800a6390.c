// sub_800A6390
int __fastcall sub_800A6390(int a1)
{
  char v2; // $v1

  v2 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 50) = 12;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 29) = 0;
  *(_WORD *)(a1 + 30) = 0;
  *(_BYTE *)(a1 + 176) = 1;
  *(_BYTE *)(a1 + 177) = 1;
  *(_WORD *)(a1 + 16) = 0;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  sub_800A6E04();
  return sub_800258F0(a1, 1u);
}

