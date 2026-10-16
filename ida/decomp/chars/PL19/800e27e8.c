// sub_800E27E8
int __fastcall sub_800E27E8(int a1)
{
  __int16 v2; // $v0

  ++*(_BYTE *)(a1 + 5);
  sub_800E2B28();
  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(_WORD *)(a1 + 30);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 50) = 13;
  *(_WORD *)(a1 + 30) = v2 + 3;
  sub_800268BC(a1, off_800E4294);
  return sub_800258F0(a1, 1u);
}

