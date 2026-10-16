// sub_800E5C14
char *__fastcall sub_800E5C14(int a1)
{
  char v2; // $v0
  int v3; // $s1

  v2 = *(_BYTE *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 348);
  *(_WORD *)(a1 + 12) = 120;
  *(_BYTE *)(a1 + 8) = v2 + 1;
  sub_800E1E88(a1, 100, 8u, 0x32u);
  sub_800268BC(a1, off_800EB020);
  sub_80024104(a1, 277);
  *(_BYTE *)(a1 + 408) = 2;
  *(_BYTE *)(a1 + 410) = 48;
  return sub_80024104(v3, 108);
}

