// sub_800E7254
int __fastcall sub_800E7254(int a1)
{
  int v1; // $a1
  int v2; // $a2
  char v3; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 368);
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v2 + 310) + 168;
  v3 = *(_BYTE *)(v1 + 1);
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 1) = v3;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  *(_WORD *)(a1 + 16) = *(_WORD *)(v1 + 16);
  result = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  *(_DWORD *)(a1 + 72) = result;
  return result;
}

