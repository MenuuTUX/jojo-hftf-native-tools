// sub_800E6188
int __fastcall sub_800E6188(int a1)
{
  int v2; // $s1
  __int16 v3; // $v1
  __int16 v4; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  sub_800E8270(a1, -69);
  *(_WORD *)(a1 + 238) = 50;
  *(_WORD *)(a1 + 240) = 78;
  sub_800268BC(a1, (int)off_800EA594[0]);
  sub_800BB2A4(a1, 60);
  v3 = *(_WORD *)(v2 + 106);
  v4 = *(_WORD *)(a1 + 106);
  *(_WORD *)(a1 + 110) = 35;
  *(_WORD *)(a1 + 114) = v3 - v4;
  return 35;
}

