// sub_800F5CC0
int __fastcall sub_800F5CC0(int a1)
{
  int result; // $v0
  __int16 v2; // $a1

  result = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 518) = 25;
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(a1 + 507) = 1;
  *(_BYTE *)(result + 1) = 1;
  *(_BYTE *)result = 1;
  *(_BYTE *)(result + 518) = 25;
  *(_BYTE *)(result + 506) = 8;
  *(_BYTE *)(result + 5) = 1;
  *(_BYTE *)(result + 6) = 0;
  *(_BYTE *)(result + 7) = 0;
  *(_BYTE *)(result + 8) = 0;
  *(_BYTE *)(result + 9) = 0;
  *(_BYTE *)(result + 543) = 0;
  *(_BYTE *)(result + 517) = 1;
  *(_BYTE *)(result + 507) = 1;
  *(_BYTE *)(result + 519) = *(_BYTE *)(a1 + 519);
  v2 = *(_WORD *)(a1 + 106);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 502);
  *(_WORD *)(result + 106) = v2;
  *(_WORD *)(result + 110) = *(_WORD *)(a1 + 110);
  *(_BYTE *)(result + 502) = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(result + 11) = *(_BYTE *)(a1 + 11);
  return result;
}

