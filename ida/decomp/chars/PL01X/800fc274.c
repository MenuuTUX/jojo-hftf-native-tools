// sub_800FC274
int __fastcall sub_800FC274(int a1)
{
  int v1; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110) + 7;
  return sub_800268BC(a1, (int)off_80103414);
}

