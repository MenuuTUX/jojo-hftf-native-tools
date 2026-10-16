// sub_800FEA54
int __fastcall sub_800FEA54(int a1)
{
  int v2; // $v1

  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 14) = 0;
  sub_800268BC(a1, (int)off_80102E4C[*((unsigned __int8 *)dword_800FFF24 + v2)]);
  return sub_800258F0(a1, 1u);
}

