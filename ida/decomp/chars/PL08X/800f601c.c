// sub_800F601C
int __fastcall sub_800F601C(int a1)
{
  int v1; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  if ( *(_WORD *)(a1 + 110) == 35 )
  {
    *(_BYTE *)(a1 + 518) = 16;
    *(_BYTE *)(a1 + 506) = 8;
    *(_WORD *)(a1 + 5) = 1;
    *(_BYTE *)(a1 + 7) = 0;
    *(_BYTE *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 9) = 0;
    *(_BYTE *)(a1 + 543) = 0;
  }
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(v1 + 518) = 16;
  *(_BYTE *)(v1 + 1) = 1;
  *(_BYTE *)v1 = 1;
  *(_BYTE *)(v1 + 517) = 1;
  *(_BYTE *)(v1 + 506) = 8;
  *(_WORD *)(v1 + 5) = 1;
  *(_BYTE *)(v1 + 7) = 0;
  *(_BYTE *)(v1 + 8) = 0;
  *(_BYTE *)(v1 + 9) = 0;
  *(_BYTE *)(v1 + 543) = 0;
  *(_BYTE *)(v1 + 507) = 0;
  *(_BYTE *)(v1 + 519) = *(_BYTE *)(a1 + 519);
  result = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(result + 32) = 1;
  return result;
}

