// sub_800B7B5C
int __fastcall sub_800B7B5C(int a1)
{
  int *v1; // $s0

  v1 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  sub_800B7BB0(a1);
  *((_BYTE *)v1 + 123) = 0;
  *((_BYTE *)v1 + 133) = 0;
  *((_BYTE *)v1 + 120) = 0;
  *((_BYTE *)v1 + 119) = 0;
  return 1;
}

