// sub_800FD858
int __fastcall sub_800FD858(int a1)
{
  char v1; // $v0

  v1 = *(_BYTE *)(a1 + 7);
  *(_WORD *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 7) = v1 + 1;
  return sub_800268BC(a1, (int)off_800FFC68[0]);
}

