// sub_800A9F3C
int __fastcall sub_800A9F3C(int a1, int a2, int a3)
{
  int result; // $v0
  int v4; // $a0
  char v5; // $v0
  char v6; // $v1

  result = *(unsigned __int8 *)(a2 + 507);
  v4 = *(_DWORD *)(a2 + 368);
  *(_BYTE *)(a2 + 7) = 22;
  if ( result == 2 )
  {
    if ( *(_BYTE *)(a2 + 311) != 8 )
      *(_BYTE *)(v4 + 516) = 0;
    *(_BYTE *)(a2 + 516) = 1;
    *(_BYTE *)(v4 + 6) = 1;
    *(_WORD *)(v4 + 7) = 22;
    *(_BYTE *)(v4 + 329) = *(_BYTE *)(a3 + 6);
    v5 = *(_BYTE *)(a3 + 7);
    *(_WORD *)(v4 + 362) = 0;
    *(_BYTE *)(v4 + 330) = v5 + 1;
    v6 = *(_BYTE *)(a2 + 325);
    *(_BYTE *)(v4 + 550) = 30;
    *(_BYTE *)(v4 + 325) = v6;
    return 30;
  }
  return result;
}

