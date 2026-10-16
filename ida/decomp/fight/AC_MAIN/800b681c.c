// sub_800B681C
int __fastcall sub_800B681C(int a1, int a2)
{
  int *v3; // $s1

  v3 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  sub_800B7260(a1, a2);
  *(_WORD *)(a1 + 470) = 64;
  if ( !sub_800B3348(a1) )
    return 0;
  *(_BYTE *)(a1 + 528) = 1;
  sub_800C0AF4(a1);
  *((_WORD *)v3 + 49) = *(unsigned __int8 *)(a1 + 506);
  return 1;
}

