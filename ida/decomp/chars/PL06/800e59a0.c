// sub_800E59A0
int __fastcall sub_800E59A0(int a1)
{
  int v2; // $s1

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 110) = 35;
  sub_800E8270();
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + 1;
  sub_800268BC(a1, (int)off_800EA588);
  return sub_800BB2A4(a1, 9);
}

