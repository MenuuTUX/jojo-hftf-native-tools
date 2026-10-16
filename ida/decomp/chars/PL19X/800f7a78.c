// sub_800F7A78
int __fastcall sub_800F7A78(int a1)
{
  int v2; // $s1

  v2 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  sub_800F8328();
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 19) = *(_BYTE *)(v2 + 19);
  sub_800268BC(a1, off_800F9A4C);
  return sub_800258F0(a1, 1u);
}

