// sub_800E8600
int __fastcall sub_800E8600(int a1)
{
  char v2; // $v0
  int v3; // $v1

  *(_BYTE *)(a1 + 177) = 4;
  *(_BYTE *)(a1 + 176) = -124;
  *(_WORD *)(a1 + 16) = 242;
  *(_BYTE *)(a1 + 29) = 1;
  v2 = *(_BYTE *)(a1 + 50);
  *(_WORD *)(a1 + 30) = 396;
  *(_BYTE *)(a1 + 50) = v2 - 1;
  v3 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 110) += 12;
  *(_DWORD *)(a1 + 112) = *(int *)(v3 + 112) >> 2;
  sub_800268BC(a1, (int)off_800CC9EC);
  return sub_800258F0(a1, 1u);
}

