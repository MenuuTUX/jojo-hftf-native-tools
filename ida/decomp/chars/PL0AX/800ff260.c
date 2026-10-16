// sub_800FF260
int __fastcall sub_800FF260(int a1)
{
  int v1; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106) + *(_WORD *)(a1 + 114);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) + 1;
  *(_BYTE *)(a1 + 1) = *(_BYTE *)(v1 + 1);
  result = *(unsigned __int8 *)(v1 + 5);
  *(_BYTE *)(a1 + 5) = result;
  return result;
}

