// sub_800F60D0
int __fastcall sub_800F60D0(int a1)
{
  int v1; // $v1
  int v2; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  v2 = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(a1 + 263) = 40;
  *(_BYTE *)(v1 + 263) = 40;
  *(_BYTE *)(v1 + 518) = 6;
  *(_BYTE *)(a1 + 518) = 6;
  *(_BYTE *)(v1 + 543) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(v2 + 32) = 0;
  result = *(unsigned __int16 *)(a1 + 106);
  *(_WORD *)(v1 + 106) = result;
  return result;
}

