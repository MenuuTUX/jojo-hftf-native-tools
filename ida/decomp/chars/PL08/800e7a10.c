// sub_800E7A10
int __fastcall sub_800E7A10(int a1)
{
  int v2; // $v1
  __int16 v3; // $v0

  *(_WORD *)(a1 + 12) = 16;
  *(_WORD *)(a1 + 14) = 16;
  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 16) = 243;
  LOBYTE(v2) = *(_BYTE *)(v2 + 78);
  v3 = *(_WORD *)(a1 + 30) - 5;
  *(_BYTE *)(a1 + 11) = 0;
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 78) = v2;
  sub_800258F0(a1, 1u);
  return sub_800E7A70(a1);
}

