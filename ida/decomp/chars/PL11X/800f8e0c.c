// sub_800F8E0C
int __fastcall sub_800F8E0C(int a1, char a2)
{
  int result; // $v0
  int v3; // $a1

  result = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(result + 518) = 23;
  *(_BYTE *)(result + 1) = 1;
  *(_BYTE *)(result + 506) = 8;
  *(_WORD *)(result + 5) = 1;
  *(_BYTE *)(result + 7) = 0;
  *(_BYTE *)(result + 8) = 0;
  *(_BYTE *)(result + 9) = a2;
  *(_BYTE *)(result + 543) = 0;
  *(_BYTE *)(result + 517) = 1;
  *(_BYTE *)(result + 507) = 0;
  v3 = *(_DWORD *)(result + 304);
  *(_BYTE *)(result + 519) = *(_BYTE *)(a1 + 519);
  *(_BYTE *)(result + 11) = *(_BYTE *)(a1 + 11);
  *(_BYTE *)(result + 502) = *(_BYTE *)(a1 + 502);
  *(_WORD *)(result + 106) = *(_WORD *)(a1 + 106);
  *(_WORD *)(result + 110) = *(_WORD *)(a1 + 110);
  *(_DWORD *)(result + 112) = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(result + 120) = *(_DWORD *)(a1 + 120);
  *(_DWORD *)(result + 116) = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(result + 124) = *(_DWORD *)(a1 + 124);
  *(_BYTE *)(v3 + 32) = 1;
  *(_BYTE *)(result + 516) = 1;
  *(_BYTE *)(a1 + 516) = 0;
  return result;
}

