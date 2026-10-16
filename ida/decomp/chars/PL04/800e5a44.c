// sub_800E5A44
char *__fastcall sub_800E5A44(int a1)
{
  int v2; // $s1

  v2 = *(_DWORD *)(a1 + 348);
  ++*(_BYTE *)(a1 + 8);
  sub_800E1E88(a1, 100, 8u, 0x32u);
  sub_800268BC(a1, (int)off_800EB01C);
  sub_80024104(a1, 277);
  *(_BYTE *)(a1 + 408) = 1;
  *(_BYTE *)(a1 + 410) = 49;
  return sub_80024104(v2, 108);
}

