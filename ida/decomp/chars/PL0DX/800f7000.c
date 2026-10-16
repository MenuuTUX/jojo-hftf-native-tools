// sub_800F7000
int __fastcall sub_800F7000(int a1)
{
  __int16 v1; // $v0
  int v2; // $a0

  *(_DWORD *)(a1 + 172) = *(&off_800F8808 + 2 * *(unsigned __int8 *)(a1 + 3));
  v1 = *(unsigned __int8 *)(a1 + 11);
  v2 = a1 + 136;
  *(_WORD *)(v2 + 8) = v1;
  *(_WORD *)(v2 + 10) = 8;
  return 8;
}

