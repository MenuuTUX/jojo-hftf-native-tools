// sub_800B5290
int __fastcall sub_800B5290(int a1)
{
  int v1; // $v0

  v1 = *(unsigned __int8 *)(a1 + 5);
  *(_WORD *)(a1 + 470) = 0;
  *(_WORD *)(a1 + 462) = 0;
  *(_WORD *)(a1 + 460) = 0;
  return off_800CB684[v1]();
}

