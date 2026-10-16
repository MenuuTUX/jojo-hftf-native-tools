// sub_800B5534
int __fastcall sub_800B5534(int a1)
{
  int v2; // $v0

  v2 = *(unsigned __int8 *)(a1 + 5);
  *(_WORD *)(a1 + 470) = 0;
  *(_WORD *)(a1 + 462) = 0;
  *(_WORD *)(a1 + 460) = 0;
  off_800CB6A4[v2]();
  return sub_800BB690(a1);
}

