// sub_800B3B0C
int __fastcall sub_800B3B0C(int a1)
{
  int v2; // $s0
  _BYTE *v3; // $s3
  int v4; // $s2
  int v5; // kr00_4
  int v6; // $a2
  int v7; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(_BYTE **)(a1 + 368);
  v4 = *(_DWORD *)(a1 + 384);
  v5 = *(__int16 *)(v2 + 106) - *(__int16 *)(a1 + 106);
  v6 = v5 / 2;
  if ( *(_BYTE *)(a1 + 11) == 0 )
    v6 = v5 / -2;
  if ( *(_BYTE *)(a1 + 311) == 8 || *(_BYTE *)(v2 + 311) == 8 )
    sub_800C80F8(a1, 127, 0, 80, 24);
  else
    sub_800C80F8(a1, 127, v6, 80, 24);
  sub_8002B08C(2u);
  sub_8002B180(2u);
  *(_BYTE *)(a1 + 554) = 0;
  *(_BYTE *)(a1 + 506) = 24;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_WORD *)(a1 + 110) = 35;
  *(_BYTE *)(a1 + 355) = 0;
  v3[346] = 0;
  *(_BYTE *)(a1 + 346) = 0;
  *(_BYTE *)(v4 + 346) = 0;
  *(_BYTE *)(v2 + 346) = 0;
  *(_BYTE *)(v2 + 562) = 34;
  *(_BYTE *)(a1 + 562) = 34;
  v7 = *(char *)(a1 + 311);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  if ( v7 != 8 )
  {
    v3[1] = 0;
    *v3 = 0;
  }
  *(_BYTE *)(a1 + 597) = 0;
  *(_BYTE *)(a1 + 516) = 1;
  *(_BYTE *)(v2 + 1) = 1;
  *(_BYTE *)v2 = 1;
  *(_BYTE *)(v2 + 506) = 24;
  *(_BYTE *)(v2 + 6) = 0;
  *(_BYTE *)(v2 + 8) = 0;
  *(_BYTE *)(v2 + 7) = 0;
  *(_BYTE *)(v2 + 10) = 0;
  *(_BYTE *)(v2 + 9) = 0;
  *(_WORD *)(v2 + 110) = 35;
  *(_BYTE *)(v2 + 597) = 0;
  *(_BYTE *)(v2 + 516) = 1;
  *(_BYTE *)(v2 + 354) = 0;
  *(_BYTE *)(v2 + 507) = 0;
  *(_BYTE *)(v2 + 263) = 0;
  *(_BYTE *)(v4 + 263) = 0;
  result = *(char *)(v2 + 311);
  if ( result == 8 )
  {
    result = *(_DWORD *)(v4 + 4) & 0xFFFF00;
    if ( result == 65792 )
      return result;
    *(_BYTE *)(v4 + 1) = 0;
    *(_BYTE *)v4 = 0;
    *(_BYTE *)(v2 + 517) = 0;
  }
  else
  {
    *(_BYTE *)(v2 + 517) = 0;
    *(_BYTE *)(v4 + 1) = 0;
    *(_BYTE *)v4 = 0;
    *(_BYTE *)(v4 + 516) = 0;
  }
  *(_BYTE *)(v4 + 354) = 0;
  *(_BYTE *)(v4 + 507) = 0;
  *(_BYTE *)(v4 + 517) = 0;
  return result;
}

