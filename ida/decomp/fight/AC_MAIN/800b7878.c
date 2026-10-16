// sub_800B7878
int __fastcall sub_800B7878(int a1, int a2)
{
  int v3; // $s0

  v3 = dword_800DAD10[40 * *(char *)(a1 + 310) + 17];
  sub_800B7260(a1, a2);
  if ( !sub_800B1C28(v3, a1, *(_WORD *)(v3 + 308)) )
    sub_800B89D8(a1, a2);
  return 0;
}

