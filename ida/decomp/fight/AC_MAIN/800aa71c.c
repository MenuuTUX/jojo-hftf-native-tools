// sub_800AA71C
int __fastcall sub_800AA71C(int a1, int a2)
{
  int v2; // $a0
  char v3; // $v1
  int v4; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a2 + 368);
  *(_WORD *)(a2 + 362) = 0;
  *(_BYTE *)(v2 + 507) = 0;
  v3 = *(_BYTE *)(a2 + 6);
  *(_BYTE *)(a2 + 507) = 0;
  *(_BYTE *)(a2 + 7) = 22;
  *(_BYTE *)(v2 + 6) = v3;
  v4 = *(_DWORD *)(v2 + 304);
  *(_BYTE *)(v2 + 7) = *(_BYTE *)(a2 + 7);
  *(_BYTE *)(v2 + 8) = *(_BYTE *)(a2 + 8);
  *(_DWORD *)(v2 + 264) = *(_DWORD *)(a2 + 264);
  result = 1;
  if ( *(_BYTE *)(v4 + 51) == 2 )
  {
    *(_BYTE *)(v2 + 517) = 0;
    *(_BYTE *)(a2 + 517) = 0;
    *(_BYTE *)(a2 + 1) = 0;
    *(_BYTE *)a2 = 0;
    *(_BYTE *)(a2 + 516) = 0;
    *(_BYTE *)(v2 + 1) = 1;
    *(_BYTE *)(v2 + 516) = 1;
  }
  return result;
}

