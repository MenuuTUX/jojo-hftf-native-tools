// sub_800F5814
int __fastcall sub_800F5814(int a1)
{
  int v2; // $a0
  char v3; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 518) = 12;
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(v2 + 1) = 1;
  *(_BYTE *)v2 = 1;
  *(_BYTE *)(v2 + 518) = 12;
  *(_BYTE *)(v2 + 506) = 8;
  *(_BYTE *)(v2 + 5) = 1;
  *(_BYTE *)(v2 + 6) = 0;
  *(_BYTE *)(v2 + 7) = 0;
  *(_BYTE *)(v2 + 8) = 0;
  *(_BYTE *)(v2 + 9) = 0;
  *(_BYTE *)(v2 + 543) = 0;
  *(_BYTE *)(v2 + 517) = 1;
  *(_BYTE *)(v2 + 507) = 0;
  *(_BYTE *)(v2 + 519) = *(_BYTE *)(a1 + 519);
  v3 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 11) = v3;
  *(_BYTE *)(v2 + 11) = v3;
  *(_BYTE *)(v2 + 502) = *(_BYTE *)(a1 + 502);
  *(_WORD *)(v2 + 110) = *(_WORD *)(a1 + 110);
  return sub_800BB708(v2);
}

