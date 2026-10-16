// sub_800E78FC
int __fastcall sub_800E78FC(int a1)
{
  int v1; // $v1
  int v2; // $a1
  char v3; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 368);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v2 + 176);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
  v3 = *(_BYTE *)(v1 + 50);
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 50) = v3 - 4;
  return sub_800268BC(a1, (int)off_800ECB60[0]);
}

