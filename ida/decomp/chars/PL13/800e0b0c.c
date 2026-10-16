// sub_800E0B0C
int __fastcall sub_800E0B0C(int a1)
{
  int v2; // $a0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(v2 + 518) = 13;
  *(_BYTE *)(v2 + 1) = 1;
  *(_BYTE *)v2 = 1;
  *(_BYTE *)(v2 + 506) = 8;
  *(_WORD *)(v2 + 5) = 1;
  *(_BYTE *)(v2 + 7) = 0;
  *(_BYTE *)(v2 + 8) = 0;
  *(_BYTE *)(v2 + 9) = 0;
  *(_BYTE *)(v2 + 543) = 0;
  *(_BYTE *)(v2 + 517) = 1;
  *(_BYTE *)(v2 + 507) = 0;
  *(_BYTE *)(v2 + 519) = *(_BYTE *)(a1 + 519);
  *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
  *(_BYTE *)(v2 + 502) = *(_BYTE *)(a1 + 502);
  *(_WORD *)(v2 + 110) = *(_WORD *)(a1 + 110);
  sub_800BB708(v2);
  result = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(result + 32) = 1;
  return result;
}

