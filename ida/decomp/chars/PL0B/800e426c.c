// sub_800E426C
int __fastcall sub_800E426C(int a1)
{
  char v2; // $v0

  *(_WORD *)(a1 + 12) = 15;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  v2 = *(_BYTE *)(a1 + 7);
  *(_WORD *)(a1 + 14) = 0;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  sub_800BB2A4(a1, 19);
  return sub_800268BC(a1, off_800EE700);
}

