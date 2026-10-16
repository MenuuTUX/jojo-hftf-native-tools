// sub_800F9948
void __fastcall sub_800F9948(int a1)
{
  int v2; // $s0
  unsigned __int8 v3; // $s3
  _BYTE *v4; // $s2
  int v5; // $a0
  __int16 v6; // $v1
  int v7; // $a1
  unsigned __int8 v8; // $a2
  char v9; // $v0
  __int16 v10; // $v0
  unsigned int v11; // $v1
  char *v12; // $v1
  unsigned __int8 v13; // $v0
  unsigned int v14; // $v1
  unsigned __int8 v15; // $a2
  int v16; // $v0
  int v17; // $v1
  int v18; // $v0
  char v19; // $a1
  unsigned int v20; // $v1
  unsigned __int8 v21; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_BYTE *)(a1 + 519);
  v4 = (_BYTE *)(a1 + 396);
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v5 = *(_DWORD *)(a1 + 380);
      v6 = *(_WORD *)(a1 + 132);
      *(_DWORD *)(a1 + 108) = 2293760;
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      *(_WORD *)(a1 + 30) = v6;
      if ( *(_BYTE *)(v5 + 517) != 0 && *(_BYTE *)(v5 + 507) != 0 )
        v5 = *(_DWORD *)(a1 + 384);
      *(_BYTE *)(a1 + 11) = *(__int16 *)(v5 + 106) >= *(__int16 *)(a1 + 106);
      if ( *(_BYTE *)(a1 + 518) != 18 )
        goto LABEL_11;
      v7 = *(unsigned __int8 *)(a1 + 519);
      ++*(_BYTE *)(a1 + 8);
      sub_800FC620(a1, v7);
      sub_800C7194(a1, 0, 18);
      return;
    case 1:
      if ( sub_800FC654(a1, *(unsigned __int8 *)(a1 + 519)) != 0 )
      {
LABEL_11:
        *(_BYTE *)(a1 + 8) = 16;
        v8 = dword_800FFBE4[4 * v3];
        v4[4] = 0;
        v9 = *((_BYTE *)dword_800FFC1C + 3 * v3);
        v4[3] = 0;
        v4[5] = v9;
        v4[2] = v8;
        v10 = *((unsigned __int8 *)dword_800FFC14 + v8);
        *(_WORD *)(a1 + 14) = 0;
        *(_WORD *)(a1 + 12) = v10;
        sub_800268BC(a1, (int)*(&off_80102B74 + v3));
        sub_800BB2A4(a1, v3 + 61);
        sub_800BB30C(a1);
        sub_800FCAF0(a1, 8, v3);
        sub_80024104(a1, 277);
      }
      return;
    case 0x10:
      if ( *(_BYTE *)(a1 + 77) == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        goto LABEL_15;
      }
      sub_80026A04(a1);
      return;
    case 0x11:
LABEL_15:
      sub_80026A04(a1);
      if ( (*(_WORD *)(v2 + 470) & 0xB0) != 0 )
      {
        v11 = (unsigned __int8)v4[3];
        if ( v11 < 0xF )
          v4[3] = v11 + 1;
        v12 = (char *)dword_800FFC1C + 3 * v3;
        v13 = v4[5] + v12[1];
        v4[5] = v13;
        v14 = (unsigned __int8)v12[2];
        if ( v14 < v13 )
          v4[5] = v14;
      }
      v15 = *((_BYTE *)&dword_800FFBE4[4 * v3] + (unsigned __int8)v4[3]);
      v4[2] = v15;
      if ( (*(_WORD *)(a1 + 472) & 0x8000) != 0 )
      {
        v16 = *(_DWORD *)(a1 + 104);
        v17 = -65536;
      }
      else
      {
        v17 = 0x10000;
        if ( (*(_WORD *)(a1 + 472) & 0x2000) == 0 )
          goto LABEL_25;
        v16 = *(_DWORD *)(a1 + 104);
      }
      *(_DWORD *)(a1 + 104) = v16 + v17;
LABEL_25:
      v18 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v18;
      if ( v18 << 16 == 0 )
      {
        v19 = *((_BYTE *)dword_800FFC28 + v15) + *(_WORD *)(a1 + 14);
        *(_WORD *)(a1 + 14) = 1 - *(_WORD *)(a1 + 14);
        *(_WORD *)(a1 + 12) = *((unsigned __int8 *)dword_800FFC14 + v15);
        sub_800BB2A4(a1, v19 + 64);
      }
      v20 = (unsigned __int8)v4[5];
      v21 = v4[4] + 1;
      v4[4] = v21;
      if ( v21 >= v20 )
      {
        ++*(_BYTE *)(a1 + 8);
        v4[2] = -1;
        sub_800268BC(a1, (int)*(&off_80102B74 + *(unsigned __int8 *)(a1 + 519) + 3));
      }
      return;
    case 0x12:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 0;
        sub_800C1F38(a1);
      }
      return;
    default:
      return;
  }
}

