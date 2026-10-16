// sub_800F740C
int __fastcall sub_800F740C(int a1)
{
  char v2; // $v0

  v2 = *(_BYTE *)(a1 + 8);
  *(_WORD *)(a1 + 12) = 9;
  *(_BYTE *)(a1 + 8) = v2 + 1;
  sub_80024104(a1, 271);
  return sub_800268BC(a1, (int)off_800FE5C0);
}

