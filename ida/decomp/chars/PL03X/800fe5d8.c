// sub_800FE5D8
int __fastcall sub_800FE5D8(int a1)
{
  unsigned __int8 *v1; // $s0
  __int16 v2; // $v1

  v1 = *(unsigned __int8 **)(a1 + 128);
  v2 = *(_WORD *)(a1 + 110) + *(_WORD *)(a1 + 126);
  *(_WORD *)(a1 + 106) += *(_WORD *)(a1 + 122);
  *(_WORD *)(a1 + 110) = v2;
  sub_80024104(a1, 294);
  return sub_80029714(v1, 4u, 8);
}

