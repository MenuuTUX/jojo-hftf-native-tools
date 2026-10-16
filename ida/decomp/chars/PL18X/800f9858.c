// sub_800F9858
int __fastcall sub_800F9858(int a1)
{
  int v2; // $a0
  char v3; // $v0
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(v2 + 128) + 380) + 50);
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 50) = v3 - 1;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v4 = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 110) = v4;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  sub_800268BC(a1, (int)off_800FC90C[0]);
  return sub_80026A04(a1);
}

