// sub_800FDB38
int __fastcall sub_800FDB38(int a1)
{
  int v1; // $v1
  int v2; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 368);
  *(_BYTE *)(a1 + 1) = *(_BYTE *)(v1 + 1);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  *(_WORD *)(a1 + 16) = *(_WORD *)(v1 + 16);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  result = *(unsigned __int8 *)(v1 + 11);
  *(_BYTE *)(a1 + 11) = result;
  return result;
}

