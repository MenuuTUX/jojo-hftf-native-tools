// sub_800F95D8
int __fastcall sub_800F95D8(int a1)
{
  char v1; // $v0

  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  v1 = *(_BYTE *)(a1 + 7);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 7) = v1 + 1;
  return sub_800268BC(a1, (int)off_80103EDC);
}

