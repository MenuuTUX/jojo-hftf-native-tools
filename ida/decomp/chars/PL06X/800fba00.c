// sub_800FBA00
int __fastcall sub_800FBA00(int a1)
{
  int v2; // $s1
  __int16 v3; // $v1
  __int16 v4; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  sub_800FDA70(a1, -24);
  sub_800268BC(a1, off_800FFD64);
  sub_800BB2A4(a1, 61);
  v3 = *(_WORD *)(v2 + 106);
  v4 = *(_WORD *)(a1 + 106);
  *(_WORD *)(a1 + 110) = 35;
  *(_WORD *)(a1 + 114) = v3 - v4;
  return 35;
}

