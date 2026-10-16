// sub_800FDFE4
int __fastcall sub_800FDFE4(int a1)
{
  char v2; // $v1
  int v3; // $s1

  *(_BYTE *)(a1 + 29) = 1;
  *(_WORD *)(a1 + 30) = 398;
  v2 = *(_BYTE *)(a1 + 50) - 1;
  *(_WORD *)(a1 + 110) += 72;
  *(_BYTE *)(a1 + 50) = v2;
  v3 = *(_DWORD *)(a1 + 128);
  sub_800268BC(a1, (int)off_80102A64);
  sub_80024104(v3, 291);
  return sub_800258F0(a1, 1u);
}

