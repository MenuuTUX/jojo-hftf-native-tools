// sub_800FA1B4
char *__fastcall sub_800FA1B4(int a1)
{
  char v2; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  *(_BYTE *)(a1 + 404) = 32;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  sub_800268BC(a1, (int)off_801007D4);
  sub_800BB2A4(a1, 68);
  sub_800BB30C(a1);
  return sub_80024104(a1, 293);
}

