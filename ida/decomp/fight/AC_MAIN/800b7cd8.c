// sub_800B7CD8
int __fastcall sub_800B7CD8(int a1)
{
  int v1; // $v0

  v1 = *(char *)(a1 + 310);
  *(_WORD *)(a1 + 470) = 0;
  *(_WORD *)(a1 + 460) = 0;
  return off_800CB7AC[BYTE1(dword_800DAD10[40 * v1 + 29]) & 0x7F]();
}

