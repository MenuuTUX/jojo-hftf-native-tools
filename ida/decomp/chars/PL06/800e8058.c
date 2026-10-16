// sub_800E8058
int __fastcall sub_800E8058(int a1)
{
  char v1; // $v0

  v1 = *(_BYTE *)(a1 + 7);
  *(_WORD *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 7) = v1 + 1;
  return sub_800268BC(a1, (int)off_800EA468[0]);
}

