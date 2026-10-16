// sub_800FAE7C
int __fastcall sub_800FAE7C(int a1)
{
  char v1; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  v1 = *(_BYTE *)(a1 + 8);
  *(_WORD *)(a1 + 14) = 80;
  *(_BYTE *)(a1 + 8) = v1 + 1;
  return sub_800FAEA8();
}

