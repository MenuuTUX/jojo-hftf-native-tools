// sub_800E4580
int __fastcall sub_800E4580(int a1)
{
  char v2; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  *(_BYTE *)(a1 + 356) = 6;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  sub_800BB2A4(a1, 70);
  sub_800BB30C(a1);
  return sub_800268BC(a1, off_800EAFB4);
}

