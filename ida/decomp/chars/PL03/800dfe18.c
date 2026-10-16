// sub_800DFE18
int __fastcall sub_800DFE18(int a1)
{
  int result; // $v0

  result = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(result + 1) = 1;
  *(_BYTE *)result = 1;
  *(_BYTE *)(result + 506) = 9;
  *(_WORD *)(result + 5) = 1;
  *(_BYTE *)(result + 7) = 0;
  *(_BYTE *)(result + 8) = 0;
  *(_BYTE *)(result + 9) = 0;
  *(_WORD *)(result + 106) = *(_WORD *)(a1 + 106);
  *(_WORD *)(result + 110) = *(_WORD *)(a1 + 110);
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(result + 517) = 1;
  *(_BYTE *)(result + 507) = 0;
  *(_BYTE *)(result + 502) = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(result + 11) = *(_BYTE *)(a1 + 11);
  *(_BYTE *)(a1 + 528) = 1;
  return result;
}

