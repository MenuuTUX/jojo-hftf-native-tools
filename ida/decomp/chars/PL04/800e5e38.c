// sub_800E5E38
char *__fastcall sub_800E5E38(int a1)
{
  char v2; // $v0

  v2 = *(_BYTE *)(a1 + 8);
  *(_WORD *)(a1 + 14) = 0;
  *(_BYTE *)(a1 + 8) = v2 + 1;
  sub_800E1E88(a1, 100, 8u, 0x32u);
  sub_800268BC(a1, (int)off_800EB01C);
  return sub_80024104(a1, 277);
}

