// sub_800F5904
int __fastcall sub_800F5904(int a1, char a2)
{
  _BYTE *v2; // $v1
  char v3; // $a1

  v2 = *(_BYTE **)(a1 + 368);
  *(_BYTE *)(a1 + 518) = a2;
  v3 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 506) = 8;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(a1 + 11) = v3;
  v2[1] = 0;
  *v2 = 0;
  v2[517] = 0;
  v2[507] = 0;
  return 1;
}

