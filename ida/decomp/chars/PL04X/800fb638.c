// sub_800FB638
char *__fastcall sub_800FB638(int a1)
{
  char v2; // $v0

  v2 = *(_BYTE *)(a1 + 8);
  *(_WORD *)(a1 + 14) = 0;
  *(_BYTE *)(a1 + 8) = v2 + 1;
  sub_800F7688(a1, 100, 8u, 0x32u);
  sub_800268BC(a1, (int)off_8010081C);
  return sub_80024104(a1, 277);
}

