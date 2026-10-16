// sub_800E8390
int __fastcall sub_800E8390(int a1)
{
  __int16 v2; // $v0

  v2 = *(_WORD *)(a1 + 30);
  *(_BYTE *)(a1 + 11) = 0;
  *(_WORD *)(a1 + 16) = 243;
  *(_WORD *)(a1 + 30) = v2 - 5;
  sub_800258F0(a1, 1u);
  return sub_800E83D8(a1);
}

