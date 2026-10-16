// sub_800B70BC
int __fastcall sub_800B70BC(int a1, int a2)
{
  int *v2; // $s0

  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  sub_800B7260(a1, a2);
  *((_BYTE *)v2 + 120) = 1;
  *((_WORD *)v2 + 49) = 0;
  return 0;
}

