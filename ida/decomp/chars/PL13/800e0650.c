// sub_800E0650
int __fastcall sub_800E0650(int a1)
{
  _BYTE *v1; // $v1
  char v2; // $a1

  v1 = *(_BYTE **)(a1 + 368);
  v2 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 518) = 10;
  *(_BYTE *)(a1 + 506) = 8;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(a1 + 11) = v2;
  v1[1] = 0;
  *v1 = 0;
  v1[517] = 0;
  v1[507] = 0;
  return 1;
}

