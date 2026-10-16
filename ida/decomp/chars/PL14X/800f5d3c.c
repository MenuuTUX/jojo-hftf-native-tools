// sub_800F5D3C
int __fastcall sub_800F5D3C(int a1, char a2)
{
  _BYTE *v2; // $v0
  char v3; // $v1
  int result; // $v0
  char v5; // $v1

  v2 = *(_BYTE **)(a1 + 368);
  v2[517] = 0;
  *(_BYTE *)(a1 + 517) = 0;
  v2[507] = 0;
  *(_BYTE *)(a1 + 507) = 0;
  v2[1] = 0;
  *v2 = 0;
  v3 = *(_BYTE *)(a1 + 520);
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 518) = a2;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 519) = v3;
  if ( a2 == 4 )
  {
    *(_WORD *)(a1 + 616) = 2;
    return 2;
  }
  else if ( (unsigned __int8)(a2 - 5) < 2u || a2 == 8 )
  {
    v5 = *(_BYTE *)(a1 + 502);
    *(_BYTE *)(a1 + 263) = 40;
    *(_BYTE *)(a1 + 11) = v5;
    return 40;
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 502);
    *(_BYTE *)(a1 + 11) = result;
  }
  return result;
}

