// sub_800DFE34
int __fastcall sub_800DFE34(int a1, unsigned __int8 a2)
{
  char v2; // $v1
  int result; // $v0

  v2 = *(_BYTE *)(a1 + 520);
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 518) = a2;
  *(_BYTE *)(a1 + 5) = 1;
  result = a2 < 9u;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 519) = v2;
  if ( a2 < 9u )
  {
    result = *(unsigned __int8 *)(a1 + 502);
    *(_WORD *)(a1 + 616) = 0;
    *(_BYTE *)(a1 + 11) = result;
  }
  return result;
}

