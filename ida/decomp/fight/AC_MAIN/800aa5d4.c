// sub_800AA5D4
int __fastcall sub_800AA5D4(int a1, int a2, int a3)
{
  int v3; // $a0
  char v4; // $v0
  char v5; // $v1
  int result; // $v0

  v3 = *(_DWORD *)(a2 + 368);
  if ( *(_BYTE *)(*(_DWORD *)(a2 + 304) + 51) == 2 )
  {
    *(_BYTE *)(a2 + 1) = 0;
    *(_BYTE *)a2 = 0;
    *(_BYTE *)(v3 + 1) = 1;
  }
  v4 = *(_BYTE *)(a3 + 5);
  *(_BYTE *)(v3 + 7) = v4;
  v5 = *(_BYTE *)(a2 + 6);
  *(_BYTE *)(a2 + 7) = v4;
  *(_BYTE *)(v3 + 6) = v5;
  *(_BYTE *)(v3 + 7) = *(_BYTE *)(a2 + 7);
  *(_BYTE *)(v3 + 8) = *(_BYTE *)(a2 + 8);
  result = *(_DWORD *)(a2 + 264);
  *(_DWORD *)(v3 + 264) = result;
  return result;
}

