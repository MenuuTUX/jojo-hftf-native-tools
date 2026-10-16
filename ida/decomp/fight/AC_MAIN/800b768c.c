// sub_800B768C
int __fastcall sub_800B768C(int a1, int a2)
{
  int v3; // $s0

  v3 = dword_800DAD10[40 * *(char *)(a1 + 310) + 17];
  sub_800B7260(a1, a2);
  if ( !sub_800B1C28(
          a1,
          v3,
          *(_WORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(char *)(dword_800DAD08 + 1) + 8)) )
    sub_800B89D8(a1, a2);
  return 0;
}

