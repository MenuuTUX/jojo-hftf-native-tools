// sub_800FCC80
int __fastcall sub_800FCC80(int a1)
{
  int v2; // $s0
  __int16 v3; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  sub_80024104(v2, 277);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v3 = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 50) = 13;
  *(_WORD *)(a1 + 110) = v3 + 128;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  return sub_800268BC(a1, (int)off_800FE604[0]);
}

