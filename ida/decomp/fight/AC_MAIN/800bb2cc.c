// sub_800BB2CC
int __fastcall sub_800BB2CC(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312);
  *(_WORD *)(a1 + 308) = *(_WORD *)(v1 + 8);
  *(_BYTE *)(a1 + 324) = *(_BYTE *)(v1 + 40);
  result = *(unsigned __int8 *)(v1 + 23);
  *(_BYTE *)(a1 + 346) = result;
  return result;
}

