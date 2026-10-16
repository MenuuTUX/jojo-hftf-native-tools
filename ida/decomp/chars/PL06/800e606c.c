// sub_800E606C
int __fastcall sub_800E606C(int a1)
{
  int v2; // $s1
  __int16 v3; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  sub_800268BC(a1, (int)off_800EA5B8);
  sub_800BB2A4(a1, 41);
  v3 = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = 35;
  *(_WORD *)(a1 + 106) = v3;
  return 35;
}

