// sub_800F6128
int __fastcall sub_800F6128(int a1)
{
  int v1; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(a1 + 518) = 18;
  *(_BYTE *)(a1 + 506) = 8;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 507) = 2;
  *(_BYTE *)(v1 + 1) = 1;
  *(_BYTE *)v1 = 1;
  *(_BYTE *)(v1 + 517) = 1;
  *(_BYTE *)(v1 + 518) = 18;
  *(_BYTE *)(v1 + 506) = 8;
  *(_WORD *)(v1 + 5) = 1;
  *(_BYTE *)(v1 + 7) = 0;
  *(_BYTE *)(v1 + 8) = 0;
  *(_BYTE *)(v1 + 9) = 0;
  *(_BYTE *)(v1 + 543) = 0;
  *(_BYTE *)(v1 + 507) = 2;
  *(_BYTE *)(a1 + 519) = 1;
  *(_BYTE *)(v1 + 519) = 1;
  result = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(result + 32) = 1;
  return result;
}

