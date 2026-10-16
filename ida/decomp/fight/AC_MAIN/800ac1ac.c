// sub_800AC1AC
int __fastcall sub_800AC1AC(int a1, int a2)
{
  int v2; // $s0
  _BYTE *v3; // $s1
  int result; // $v0
  int v5; // $v1
  int v6; // $v1

  v2 = *(_DWORD *)(a2 + 376);
  v3 = *(_BYTE **)(a2 + 372);
  result = 0;
  if ( *(__int16 *)(v2 + 362) <= 0 )
  {
    v5 = *(char *)(v2 + 311);
    *(_WORD *)(v2 + 362) = 0;
    if ( v5 != 8 )
      *(_BYTE *)(v2 + 516) = 0;
    v3[516] = 1;
    if ( *(_BYTE *)(*(_DWORD *)(v2 + 304) + 51) == 2 )
    {
      *(_BYTE *)(v2 + 1) = 0;
      *(_BYTE *)v2 = 0;
      v3[1] = 1;
      *v3 = 1;
      *(_BYTE *)(v2 + 517) = 0;
      v3[517] = 0;
      *(_BYTE *)(v2 + 325) = 0;
    }
    *(_BYTE *)(v2 + 507) = 0;
    v3[507] = 0;
    *(_BYTE *)(v2 + 6) = 1;
    *(_BYTE *)(v2 + 8) = 0;
    v3[6] = 1;
    v3[8] = 0;
    *(_BYTE *)(v2 + 331) = 0;
    v3[331] = 0;
    v6 = *(__int16 *)(v2 + 110);
    *(_BYTE *)(v2 + 329) = 2;
    *(_BYTE *)(v2 + 330) = 2;
    if ( v6 == 35 )
    {
      *(_BYTE *)(v2 + 7) = 22;
      v3[7] = 38;
    }
    else
    {
      v3[7] = 26;
      *(_BYTE *)(v2 + 7) = 22;
      v3[329] = 2;
      v3[330] = 2;
    }
    *(_BYTE *)(v2 + 550) = 30;
    sub_800C6F04(v2);
    *(_BYTE *)(v2 + 325) = 40;
    v3[325] = 40;
    v3[332] = 22;
    sub_800C7BE0(v2);
    sub_8002438C(127);
    sub_800C0AE4((_BYTE *)v2);
    return 1;
  }
  return result;
}

