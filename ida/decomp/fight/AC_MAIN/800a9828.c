// sub_800A9828
int __fastcall sub_800A9828(int a1, int a2)
{
  int v4; // $s5
  int v5; // $s4
  int v6; // $s0
  _BYTE *v7; // $s2
  int v8; // $a0
  int v9; // $v1
  char v10; // $v0
  int v11; // $v1
  char v13; // $v1
  int v14; // $v1
  char v15; // $v0
  int v16; // $v0

  v4 = *(_DWORD *)(a1 + 372);
  v5 = *(_DWORD *)(a1 + 376);
  v6 = *(_DWORD *)(a2 + 368);
  v7 = (_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312));
  sub_800BB394(a1, a2);
  sub_800AB2E0(a1, a2);
  *(_BYTE *)(a2 + 329) = v7[6];
  v8 = (unsigned __int8)v7[7];
  *(_BYTE *)(a2 + 330) = v8;
  if ( v7[30] == 0 && *(_BYTE *)(a1 + 346) == 0 && (v8 & 0x80) == 0 )
  {
    v9 = *(unsigned __int8 *)(a2 + 334);
    *(_BYTE *)(a2 + 330) = v8 - v9;
    if ( v9 != 0 && (v8 - v9) << 24 <= 0 )
      *(_BYTE *)(a2 + 330) = 1;
  }
  v10 = *(_BYTE *)(a1 + 11);
  *(_DWORD *)(a2 + 264) = a1;
  *(_BYTE *)(a2 + 262) = v10;
  *(_BYTE *)(a2 + 11) = *(_BYTE *)(a1 + 11) ^ 1;
  *(_BYTE *)(a2 + 337) = *(_BYTE *)(a1 + 324);
  sub_800BC654(a2, 37);
  sub_800BC654(a2, 38);
  v11 = *(__int16 *)(a2 + 362);
  *(_BYTE *)(a2 + 327) = v7[12];
  *(_BYTE *)(a2 + 333) = v7[21];
  *(_BYTE *)(a2 + 331) = v7[14];
  *(_BYTE *)(a2 + 345) = v7[27];
  if ( v11 < 0 || *(_BYTE *)(a2 + 311) == 9 )
    return sub_800A9FAC(a1, a2, (int)v7);
  if ( *(_BYTE *)(a1 + 346) != 0 )
  {
    *(_BYTE *)(v5 + 263) = 30;
    *(_BYTE *)(v4 + 263) = 30;
  }
  if ( *(_BYTE *)(a2 + 507) != 0 )
  {
    if ( *(_BYTE *)(a2 + 507) == 1 )
    {
      if ( *(__int16 *)(v6 + 362) <= 0 )
      {
        *(_WORD *)(v6 + 362) = 0;
        if ( *(_BYTE *)(a2 + 311) != 8 )
          *(_BYTE *)(v6 + 516) = 0;
        *(_BYTE *)(a2 + 516) = 1;
        *(_BYTE *)(a2 + 507) = 0;
        *(_BYTE *)(v6 + 507) = 0;
        *(_BYTE *)(v6 + 6) = 1;
        *(_WORD *)(v6 + 7) = 22;
        *(_BYTE *)(v6 + 329) = v7[6];
        *(_BYTE *)(v6 + 330) = v7[7] + 1;
        *(_BYTE *)(a2 + 7) = 22;
        v13 = *(_BYTE *)(a2 + 325);
        *(_BYTE *)(a2 + 6) = 1;
        *(_BYTE *)(a2 + 8) = 0;
        *(_BYTE *)(v6 + 550) = 30;
        *(_BYTE *)(v6 + 325) = v13;
      }
      goto LABEL_41;
    }
    if ( *(_BYTE *)(a2 + 311) == 10 )
    {
      v14 = *(__int16 *)(v6 + 110);
      *(_WORD *)(v6 + 362) = 0;
      *(_BYTE *)(v6 + 550) = 30;
      if ( v14 != 0 )
        *(_WORD *)(v6 + 110) = 35;
      *(_BYTE *)(v6 + 7) = 22;
      *(_BYTE *)(v6 + 6) = 1;
      *(_BYTE *)(v6 + 8) = 0;
      *(_BYTE *)(v6 + 329) = 2;
      *(_BYTE *)(v6 + 330) = 2;
      *(_BYTE *)(a2 + 507) = 0;
      *(_BYTE *)(v6 + 507) = 0;
      *(_BYTE *)(a2 + 516) = 1;
      *(_BYTE *)(v6 + 516) = 0;
    }
    if ( *(__int16 *)(v6 + 362) <= 0 )
    {
      *(_WORD *)(v6 + 362) = 0;
      if ( *(_BYTE *)(a2 + 311) != 8 )
        *(_BYTE *)(v6 + 516) = 0;
      *(_BYTE *)(a2 + 516) = 1;
      *(_BYTE *)(a2 + 507) = 0;
      *(_BYTE *)(v6 + 507) = 0;
      *(_BYTE *)(v6 + 6) = 1;
      *(_WORD *)(v6 + 7) = 22;
      *(_BYTE *)(v6 + 329) = v7[6];
      *(_BYTE *)(v6 + 330) = v7[7] + 1;
      v15 = *(_BYTE *)(a2 + 325);
      *(_BYTE *)(a2 + 6) = 1;
      *(_WORD *)(a2 + 7) = 22;
      *(_BYTE *)(v6 + 325) = v15;
      *(_BYTE *)(a2 + 550) = 30;
    }
    if ( *(_BYTE *)(a1 + 346) == 0 && v7[5] != 30 )
      goto LABEL_41;
    v16 = *(char *)(a2 + 311);
    if ( v16 != 8 )
    {
      *(_BYTE *)(v6 + 516) = 0;
      v16 = *(char *)(a2 + 311);
    }
    *(_BYTE *)(a2 + 516) = 1;
    if ( v16 == 8 && (*(_DWORD *)(v6 + 4) & 0xFFFF00) != 0x100 )
      goto LABEL_41;
    *(_BYTE *)(a2 + 507) = 0;
    *(_BYTE *)(v6 + 7) = 22;
    *(_BYTE *)(v6 + 507) = 0;
    *(_BYTE *)(v6 + 6) = 1;
    goto LABEL_40;
  }
  if ( *(_BYTE *)(a2 + 311) == 8 )
  {
    if ( (*(_DWORD *)(v6 + 4) & 0xFFFF00) != 0x100 )
      goto LABEL_41;
    *(_BYTE *)(a2 + 507) = 0;
    *(_BYTE *)(v6 + 6) = 1;
    *(_BYTE *)(v6 + 7) = 22;
    *(_BYTE *)(v6 + 507) = 0;
    goto LABEL_40;
  }
  if ( *(_BYTE *)(*(_DWORD *)(a2 + 304) + 32) != 0 )
  {
    if ( (*(_DWORD *)(v6 + 4) & 0xFFFF00) != 0x100 )
      goto LABEL_41;
    *(_BYTE *)(a2 + 507) = 0;
    *(_BYTE *)(v6 + 6) = 1;
    *(_BYTE *)(v6 + 7) = 22;
    *(_BYTE *)(v6 + 507) = 0;
LABEL_40:
    *(_BYTE *)(v6 + 8) = 0;
    *(_BYTE *)(v6 + 329) = 2;
    *(_BYTE *)(v6 + 330) = 2;
    goto LABEL_41;
  }
  *(_BYTE *)(a2 + 1) = 1;
  *(_BYTE *)(v6 + 1) = 0;
  *(_BYTE *)v6 = 0;
  *(_BYTE *)(a2 + 517) = 0;
  *(_BYTE *)(v6 + 517) = 0;
LABEL_41:
  if ( byte_80066CC4 != 0 )
    *(_BYTE *)(a2 + 263) = 120;
  if ( v7[33] != 0 )
    *(_WORD *)(a2 + 110) = 35;
  if ( *(_BYTE *)(a2 + 355) != 0 )
    return sub_800A9CDC(a1, a2);
  ((void (__fastcall *)(int, int, _BYTE *))off_800CAFB8[(unsigned __int8)v7[5]])(a1, a2, v7);
  *(_BYTE *)(a2 + 6) = 1;
  *(_BYTE *)(a2 + 8) = 0;
  return 1;
}

