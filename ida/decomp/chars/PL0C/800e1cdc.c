// sub_800E1CDC
int __fastcall sub_800E1CDC(int a1)
{
  int v1; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v1 + 518) = 1;
  *(_BYTE *)(v1 + 506) = 8;
  *(_WORD *)(v1 + 5) = 1;
  *(_BYTE *)(v1 + 7) = 0;
  *(_BYTE *)(v1 + 8) = 0;
  *(_BYTE *)(v1 + 9) = 0;
  *(_BYTE *)(v1 + 543) = 0;
  *(_BYTE *)(v1 + 11) = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(v1 + 502) = *(_BYTE *)(a1 + 502);
  result = *(unsigned __int8 *)(a1 + 502);
  *(_BYTE *)(a1 + 518) = 1;
  *(_BYTE *)(a1 + 506) = 8;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 11) = result;
  return result;
}

