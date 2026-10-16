// sub_800FB5DC
int __fastcall sub_800FB5DC(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 114) = 0;
  v2 = *(_WORD *)(a1 + 114);
  *(_WORD *)(a1 + 118) = 0;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106) + v2;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110) + *(_WORD *)(a1 + 118);
  return sub_800268BC(a1, off_800FFC14);
}

