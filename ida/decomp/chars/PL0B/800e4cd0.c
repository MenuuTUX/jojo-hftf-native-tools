// sub_800E4CD0
int __fastcall sub_800E4CD0(int a1)
{
  char v1; // $a1

  v1 = *(_BYTE *)(a1 + 7);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 7) = v1 + 1;
  return sub_800268BC(a1, (int)off_800EE6DC);
}

