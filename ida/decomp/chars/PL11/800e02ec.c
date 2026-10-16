// sub_800E02EC
int __fastcall sub_800E02EC(int a1)
{
  int result; // $v0

  result = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 518) = 24;
  *(_BYTE *)(a1 + 506) = 8;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(a1 + 507) = 1;
  *(_BYTE *)(result + 1) = 1;
  *(_BYTE *)result = 1;
  *(_BYTE *)(result + 518) = 24;
  *(_BYTE *)(result + 506) = 8;
  *(_WORD *)(result + 5) = 1;
  *(_BYTE *)(result + 7) = 0;
  *(_BYTE *)(result + 8) = 0;
  *(_BYTE *)(result + 9) = 0;
  *(_BYTE *)(result + 543) = 0;
  *(_BYTE *)(result + 517) = 1;
  *(_BYTE *)(result + 507) = 1;
  *(_BYTE *)(result + 519) = *(_BYTE *)(a1 + 519);
  *(_BYTE *)(result + 502) = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(result + 11) = *(_BYTE *)(a1 + 11);
  *(_WORD *)(result + 106) = *(_WORD *)(a1 + 106);
  *(_WORD *)(result + 110) = *(_WORD *)(a1 + 110);
  *(_DWORD *)(result + 112) = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(result + 120) = *(_DWORD *)(a1 + 120);
  *(_DWORD *)(result + 116) = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(result + 124) = *(_DWORD *)(a1 + 124);
  *(_BYTE *)(a1 + 516) = 0;
  *(_BYTE *)(result + 516) = 1;
  return result;
}

