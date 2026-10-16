// sub_800B710C
int __fastcall sub_800B710C(int a1, int a2)
{
  int *v2; // $s0

  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  sub_800B7260(a1, a2);
  *((_BYTE *)v2 + 120) = 0;
  return 1;
}

