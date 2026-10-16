// sub_800F5A84
int __fastcall sub_800F5A84(int a1)
{
  _BYTE *v1; // $v1
  char v2; // $a1
  int result; // $v0

  v1 = *(_BYTE **)(a1 + 368);
  v2 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 518) = 17;
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 6) = 0;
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
  v1[502] = *(_BYTE *)(a1 + 502);
  result = *(unsigned __int8 *)(a1 + 11);
  v1[11] = result;
  return result;
}

