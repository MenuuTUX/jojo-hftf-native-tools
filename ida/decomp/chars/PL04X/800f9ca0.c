// sub_800F9CA0
int __fastcall sub_800F9CA0(int a1)
{
  char v2; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  *(_BYTE *)(a1 + 356) = 4;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  sub_800BB2A4(a1, 70);
  sub_800BB30C(a1);
  return sub_800268BC(a1, (int)off_80100850);
}

