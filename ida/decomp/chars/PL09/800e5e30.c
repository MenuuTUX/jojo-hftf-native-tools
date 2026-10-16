// sub_800E5E30
int __fastcall sub_800E5E30(int a1, int a2)
{
  int v2; // $v1
  char v3; // $a0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312);
  *(_BYTE *)(a2 + 327) = *(_BYTE *)(v2 + 12);
  v3 = *(_BYTE *)(v2 + 21);
  LOWORD(v2) = *(_WORD *)(a2 + 362);
  *(_WORD *)(a2 + 6) = 1;
  *(_BYTE *)(a2 + 8) = 0;
  *(_WORD *)(a2 + 362) = v2 - 10;
  *(_BYTE *)(a2 + 333) = v3;
  return 1;
}

