// sub_800AA048
int __fastcall sub_800AA048(int a1, int a2)
{
  int v4; // $s0
  int v5; // $v1
  int v6; // $a2
  char v7; // $v0
  char v8; // $v0
  unsigned __int8 *v9; // $s2
  unsigned __int8 v10; // $v0
  unsigned __int8 v11; // $v0
  int v13; // $v1
  char v14; // $v0

  v4 = *(_DWORD *)(a2 + 368);
  v5 = *(unsigned __int8 *)(a1 + 312);
  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24);
  v7 = *(_BYTE *)(a1 + 11);
  *(_BYTE *)(v4 + 262) = v7;
  *(_BYTE *)(a2 + 262) = v7;
  *(_DWORD *)(v4 + 264) = a1;
  *(_DWORD *)(a2 + 264) = a1;
  v8 = *(_BYTE *)(a1 + 324);
  *(_BYTE *)(v4 + 337) = v8;
  *(_BYTE *)(a2 + 337) = v8;
  v9 = (unsigned __int8 *)(v6 + 48 * v5);
  sub_80024104(a2, 142);
  sub_800BB394(a1, a2);
  sub_800AB2E0(a1, a2);
  v10 = v9[6];
  *(_BYTE *)(a2 + 329) = v10;
  *(_BYTE *)(v4 + 329) = v10;
  v11 = v9[7];
  *(_BYTE *)(a2 + 330) = v11;
  *(_BYTE *)(v4 + 330) = v11;
  if ( v9[30] == 0 && *(_BYTE *)(a1 + 346) == 0 && (*(_BYTE *)(a2 + 330) & 0x80) == 0 )
  {
    *(_BYTE *)(a2 + 330) -= *(_BYTE *)(a2 + 334);
    *(_BYTE *)(v4 + 330) -= *(_BYTE *)(a2 + 334);
    if ( *(_BYTE *)(a2 + 334) != 0 )
    {
      if ( *(char *)(a2 + 330) <= 0 )
        *(_BYTE *)(a2 + 330) = 1;
      if ( *(char *)(v4 + 330) <= 0 )
        *(_BYTE *)(v4 + 330) = 1;
    }
  }
  *(_BYTE *)(a2 + 327) = v9[12];
  *(_BYTE *)(a2 + 333) = v9[21];
  *(_BYTE *)(a2 + 331) = v9[14];
  *(_BYTE *)(v4 + 331) = v9[14];
  *(_BYTE *)(a2 + 345) = v9[27];
  *(_BYTE *)(v4 + 345) = v9[27];
  *(_BYTE *)(a2 + 11) = *(_BYTE *)(a1 + 11) ^ 1;
  *(_BYTE *)(v4 + 11) = *(_BYTE *)(a1 + 11) ^ 1;
  if ( *(_BYTE *)(a1 + 346) != 0 )
    goto LABEL_22;
  if ( *(__int16 *)(v4 + 362) < 0 )
    return sub_800A9FAC(a1, v4, (int)v9);
  if ( *(__int16 *)(a2 + 362) > 0 )
  {
LABEL_22:
    if ( v9[33] != 0 )
    {
      *(_WORD *)(v4 + 110) = 35;
      *(_WORD *)(a2 + 110) = 35;
    }
    if ( byte_80066CC4 != 0 )
    {
      *(_BYTE *)(a2 + 263) = 120;
      *(_BYTE *)(v4 + 263) = 120;
    }
    *(_BYTE *)(a2 + 6) = 1;
    *(_BYTE *)(a2 + 7) = 0;
    *(_BYTE *)(a2 + 8) = 0;
    return ((int (__fastcall *)(int, int, unsigned __int8 *))off_800CB048[v9[5]])(a1, a2, v9);
  }
  else
  {
    sub_800C0AE4((_BYTE *)a2);
    sub_800C7BE0(a2);
    sub_8002438C(127);
    *(_WORD *)(a2 + 362) = 0;
    *(_BYTE *)(a2 + 507) = 0;
    *(_BYTE *)(v4 + 507) = 0;
    if ( *(_BYTE *)(a2 + 311) != 8 )
      *(_BYTE *)(a2 + 516) = 0;
    *(_BYTE *)(v4 + 516) = 1;
    *(_BYTE *)(a1 + 325) = 13;
    *(_BYTE *)(v4 + 6) = 1;
    v13 = *(__int16 *)(v4 + 110);
    *(_BYTE *)(v4 + 325) = 40;
    *(_BYTE *)(v4 + 8) = 0;
    if ( v13 == 35 )
      v14 = v9[5];
    else
      v14 = 22;
    *(_BYTE *)(v4 + 7) = v14;
    if ( *(_BYTE *)(*(_DWORD *)(a2 + 304) + 51) == 2 )
    {
      *(_BYTE *)(a2 + 1) = 0;
      *(_BYTE *)a2 = 0;
      *(_BYTE *)(v4 + 1) = 1;
      *(_BYTE *)v4 = 1;
      *(_BYTE *)(v4 + 517) = 0;
      *(_BYTE *)(a2 + 517) = 0;
    }
    else
    {
      *(_BYTE *)(a2 + 6) = 1;
      *(_WORD *)(a2 + 7) = 22;
      *(_BYTE *)(a2 + 329) = 2;
      *(_BYTE *)(a2 + 330) = 2;
    }
    *(_BYTE *)(a2 + 550) = 30;
    return 30;
  }
}

