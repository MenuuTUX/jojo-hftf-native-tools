// sub_800E133C
int __fastcall sub_800E133C(int a1)
{
  char v1; // $v0

  *(_BYTE *)(a1 + 50) = 5;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 1;
  *(_BYTE *)(a1 + 184) = 0x80;
  v1 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 29) = 0;
  *(_WORD *)(a1 + 30) = 0;
  *(_BYTE *)(a1 + 177) = 0;
  *(_WORD *)(a1 + 16) = 2;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  return sub_800258F0(a1, 1u);
}

