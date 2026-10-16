// sub_800F82B8
int __fastcall sub_800F82B8(int a1)
{
  __int16 v2; // $v0

  ++*(_BYTE *)(a1 + 5);
  sub_800F8328();
  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(_WORD *)(a1 + 30);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 50) = 13;
  *(_WORD *)(a1 + 30) = v2 + 5;
  sub_800268BC(a1, (int)off_800F9AA4);
  return sub_800258F0(a1, 1u);
}

