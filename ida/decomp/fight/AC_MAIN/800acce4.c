// sub_800ACCE4
int __fastcall sub_800ACCE4(int a1)
{
  int v2; // $a1
  int v3; // $v1
  int v4; // $s0
  int v5; // $s2
  __int16 v6; // $v0
  int v7; // $v1
  int result; // $v0

  BYTE1(dword_80066CC8[0]) = 0;
  v2 = *(_DWORD *)(a1 + 372);
  v3 = *(_DWORD *)(a1 + 376);
  v4 = *(_DWORD *)(a1 + 380);
  v5 = *(_DWORD *)(a1 + 384);
  *(_BYTE *)(a1 + 6) = 2;
  *(_BYTE *)(a1 + 313) = 1;
  *(_BYTE *)(a1 + 5) = 1;
  *(_WORD *)(a1 + 7) = 1;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 354) = 1;
  *(_DWORD *)(a1 + 348) = v4;
  *(_DWORD *)(v2 + 348) = v4;
  *(_DWORD *)(v3 + 348) = v4;
  *(_DWORD *)(a1 + 264) = v4;
  *(_DWORD *)(v2 + 264) = v4;
  *(_DWORD *)(v3 + 264) = v4;
  *(_BYTE *)(v3 + 263) = 30;
  *(_BYTE *)(v2 + 263) = 30;
  *(_BYTE *)(a1 + 263) = 30;
  sub_800B98C4(v4);
  sub_80024104(v4, 142);
  *(_BYTE *)(*(_DWORD *)(v4 + 304) + 32) = 0;
  *(_BYTE *)(v4 + 1) = 1;
  *(_BYTE *)(v5 + 515) = 0;
  *(_BYTE *)(v4 + 515) = 0;
  *(_BYTE *)(v5 + 604) = 0;
  v6 = *(_WORD *)(v4 + 132);
  *(_BYTE *)(v4 + 604) = 0;
  *(_WORD *)(v4 + 30) = v6;
  *(_WORD *)(v5 + 30) = *(_WORD *)(v5 + 132);
  *(_BYTE *)(v4 + 5) = 1;
  *(_BYTE *)(v4 + 6) = 3;
  *(_WORD *)(v4 + 7) = 1;
  *(_BYTE *)(v4 + 9) = 0;
  *(_BYTE *)(v4 + 10) = 0;
  *(_BYTE *)(v4 + 355) = 1;
  *(_DWORD *)(v4 + 264) = a1;
  *(_DWORD *)(v4 + 348) = a1;
  *(_BYTE *)(v4 + 356) = *(_BYTE *)(a1 + 356);
  *(_BYTE *)(v5 + 609) = 0;
  v7 = *(char *)(v4 + 311);
  result = 8;
  *(_BYTE *)(v4 + 609) = 0;
  *(_BYTE *)(v4 + 331) = 0;
  if ( v7 == 8 )
  {
    if ( *(_BYTE *)(v4 + 507) != 0 || *(_BYTE *)(v4 + 515) != 0 || (result = 1, *(_BYTE *)(v5 + 517) != 0) )
    {
      *(_BYTE *)(v5 + 507) = 0;
      *(_BYTE *)(v4 + 507) = 0;
      *(_BYTE *)(v5 + 6) = 1;
      *(_BYTE *)(v5 + 7) = 22;
      *(_BYTE *)(v5 + 8) = 0;
      *(_BYTE *)(v5 + 329) = 0;
      *(_BYTE *)(v5 + 330) = 2;
      return 2;
    }
  }
  else
  {
    *(_BYTE *)(v5 + 1) = 0;
    *(_BYTE *)v5 = 0;
    *(_BYTE *)(v5 + 507) = 0;
    *(_BYTE *)(v4 + 507) = 0;
    *(_BYTE *)(v5 + 517) = 0;
    *(_BYTE *)(v4 + 517) = 0;
    *(_BYTE *)(v5 + 516) = 0;
    *(_BYTE *)(v4 + 516) = 1;
  }
  return result;
}

