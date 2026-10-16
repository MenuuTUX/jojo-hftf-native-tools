// sub_800DFBFC
int __fastcall sub_800DFBFC(int a1)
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
  *(_DWORD *)(result + 104) = *(_DWORD *)(a1 + 104);
  *(_DWORD *)(result + 108) = *(_DWORD *)(a1 + 108);
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(result + 517) = 1;
  *(_BYTE *)(result + 507) = 0;
  *(_BYTE *)(result + 502) = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(result + 11) = *(_BYTE *)(a1 + 11);
  *(_BYTE *)(a1 + 528) = 1;
  return result;
}

