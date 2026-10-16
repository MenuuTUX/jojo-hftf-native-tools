// sub_800E43BC
char *__fastcall sub_800E43BC(int a1)
{
  char v2; // $v0
  int v3; // $s1

  v2 = *(_BYTE *)(a1 + 8);
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 8) = v2 + 1;
  v3 = *(_DWORD *)(a1 + 368);
  sub_800268BC(a1, (int)off_800EA578);
  *(_BYTE *)(v3 + 411) = 63;
  *(_BYTE *)(a1 + 411) = 63;
  return sub_80024104(a1, 292);
}

