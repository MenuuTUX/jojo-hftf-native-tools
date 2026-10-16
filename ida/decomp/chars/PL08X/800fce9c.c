// sub_800FCE9C
int __fastcall sub_800FCE9C(int a1)
{
  char v1; // $v0

  *(_WORD *)(a1 + 16) = 241;
  v1 = *(_BYTE *)(a1 + 50);
  *(_WORD *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 50) = v1 - 1;
  return sub_800258F0(a1, 1u);
}

