// sub_800FB244
char *__fastcall sub_800FB244(int a1)
{
  int v2; // $s1

  v2 = *(_DWORD *)(a1 + 348);
  ++*(_BYTE *)(a1 + 8);
  sub_800F7688(a1, 100, 8u, 0x32u);
  sub_800268BC(a1, (int)off_8010081C);
  sub_80024104(a1, 277);
  *(_BYTE *)(a1 + 408) = 1;
  *(_BYTE *)(a1 + 410) = 49;
  return sub_80024104(v2, 108);
}

