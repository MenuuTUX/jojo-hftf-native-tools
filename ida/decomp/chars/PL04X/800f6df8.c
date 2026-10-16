// sub_800F6DF8
char *__fastcall sub_800F6DF8(int a1)
{
  char v2; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  *(_BYTE *)(a1 + 397) = 0;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  sub_800268BC(a1, (int)off_8010040C);
  sub_800BB2A4(a1, 23);
  sub_800BB30C(a1);
  return sub_80024104(a1, 278);
}

