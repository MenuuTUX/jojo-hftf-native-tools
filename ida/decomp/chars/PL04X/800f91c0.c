// sub_800F91C0
int __fastcall sub_800F91C0(int a1)
{
  char v2; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  *(_BYTE *)(a1 + 404) = 120;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  sub_800268BC(a1, (int)off_801007D4);
  sub_800BB2A4(a1, 66);
  *(_BYTE *)(a1 + 406) = 38;
  *(_BYTE *)(a1 + 408) = 30;
  *(_BYTE *)(a1 + 400) = 0;
  *(_WORD *)(a1 + 14) = 0;
  sub_80024104(a1, 293);
  return sub_800BB30C(a1);
}

