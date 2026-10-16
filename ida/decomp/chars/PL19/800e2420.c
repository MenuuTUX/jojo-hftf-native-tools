// sub_800E2420
int __fastcall sub_800E2420(int a1)
{
  __int16 v2; // $v0

  ++*(_BYTE *)(a1 + 5);
  sub_800E2B28();
  *(_BYTE *)(a1 + 184) = 0x80;
  v2 = *(_WORD *)(a1 + 30);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 50) = 13;
  *(_WORD *)(a1 + 30) = v2 + 4;
  sub_800268BC(a1, (int)off_800E4278);
  return sub_800258F0(a1, 1u);
}

