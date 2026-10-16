// sub_800F5720
int __fastcall sub_800F5720(int a1, unsigned __int8 a2)
{
  char v2; // $v0
  int v3; // $a2
  int result; // $v0
  char v5; // $v1
  char v6; // $v0

  v2 = *(_BYTE *)(a1 + 520);
  v3 = *(_DWORD *)(a1 + 368);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 519) = v2;
  if ( a2 == 2 )
  {
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(v3 + 518) = a2;
    *(_BYTE *)v3 = 1;
    *(_BYTE *)(v3 + 1) = 1;
    *(_BYTE *)(v3 + 506) = 8;
    *(_WORD *)(v3 + 5) = 1;
    *(_BYTE *)(v3 + 8) = 0;
    *(_BYTE *)(v3 + 7) = 0;
    *(_BYTE *)(v3 + 11) = *(_BYTE *)(a1 + 502);
    *(_WORD *)(v3 + 106) = *(_WORD *)(a1 + 106);
    *(_WORD *)(v3 + 110) = *(_WORD *)(a1 + 110);
    *(_BYTE *)(a1 + 507) = 1;
    *(_BYTE *)(a1 + 517) = 1;
    *(_BYTE *)(v3 + 507) = 1;
    *(_BYTE *)(v3 + 517) = 1;
    *(_BYTE *)(v3 + 502) = *(_BYTE *)(a1 + 502);
    v6 = *(_BYTE *)(a1 + 11);
    goto LABEL_10;
  }
  if ( a2 >= 3u )
  {
    result = 18;
    if ( a2 != 3 )
      return result;
    *(_BYTE *)(v3 + 518) = 18;
    *(_BYTE *)(v3 + 506) = 8;
    *(_WORD *)(v3 + 5) = 1;
    *(_BYTE *)(v3 + 8) = 0;
    *(_BYTE *)(v3 + 7) = 0;
    *(_WORD *)(v3 + 106) = *(_WORD *)(a1 + 106);
    *(_WORD *)(v3 + 110) = *(_WORD *)(a1 + 110);
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(v3 + 507) = 1;
    *(_BYTE *)(v3 + 517) = 1;
    *(_BYTE *)(a1 + 507) = 1;
    *(_BYTE *)(a1 + 517) = 1;
    *(_BYTE *)(v3 + 1) = 1;
    *(_BYTE *)v3 = 1;
    v6 = *(_BYTE *)(a1 + 502);
    *(_BYTE *)(a1 + 11) = v6;
LABEL_10:
    *(_BYTE *)(v3 + 11) = v6;
    return sub_800AF7EC(a1);
  }
  result = 8;
  if ( a2 == 1 )
  {
    *(_BYTE *)(a1 + 5) = 1;
    v5 = *(_BYTE *)(a1 + 502);
    *(_BYTE *)(a1 + 506) = 8;
    *(_BYTE *)(a1 + 518) = a2;
    *(_BYTE *)(a1 + 6) = 0;
    *(_BYTE *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 7) = 0;
    *(_BYTE *)(a1 + 263) = 30;
    *(_BYTE *)(a1 + 11) = v5;
    *(_BYTE *)(v3 + 11) = v5;
    return 30;
  }
  return result;
}

