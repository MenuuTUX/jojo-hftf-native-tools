// sub_800FC464
int __fastcall sub_800FC464(int a1, int a2)
{
  int v2; // $s0

  v2 = *(_DWORD *)(a1 + 348);
  *(_WORD *)(v2 + 110) = 35;
  *(_BYTE *)(v2 + 355) = 0;
  sub_800268BC(a1, (int)*(&off_80100744 + a2));
  return sub_800AF7EC(v2);
}

