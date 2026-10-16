// sub_800E6040
char *__fastcall sub_800E6040(int a1)
{
  char v2; // $v0
  int v3; // $s1

  v2 = *(_BYTE *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 348);
  *(_BYTE *)(a1 + 346) = 1;
  *(_BYTE *)(a1 + 8) = v2 + 1;
  sub_800E1E88(a1, 104, 8u, 0xBEu);
  sub_800268BC(a1, (int)off_800EB024);
  sub_80024104(a1, 277);
  sub_80024104(a1, 290);
  sub_80029714((unsigned __int8 *)a1, 0xBu, 20);
  *(_BYTE *)(a1 + 408) = 5;
  *(_BYTE *)(a1 + 410) = 33;
  return sub_80024104(v3, 108);
}

