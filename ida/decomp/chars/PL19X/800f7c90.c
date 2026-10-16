// sub_800F7C90
int __fastcall sub_800F7C90(int a1)
{
  int v2; // $s1

  v2 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  sub_800F8328();
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 50) = 13;
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
  sub_800268BC(a1, (int)off_800F9A5C);
  return sub_800258F0(a1, 1u);
}

