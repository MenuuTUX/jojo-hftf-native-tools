// sub_800F7F70
void __fastcall sub_800F7F70(int a1)
{
  int v2; // $s1
  int v3; // $s2
  char v4; // $v1
  int v5; // $v1
  int *v6; // $a1
  int v7; // $a0
  __int16 v8; // $a1
  char v9; // $v0
  int v10; // $v0
  int v11; // $v1
  int v12; // $a0
  int v13; // $v1
  int v14; // $a0
  int v15; // $a0
  unsigned __int16 v16; // $v0
  __int16 v17; // $v1
  int v18; // $v0
  char v19; // $v0
  int v20; // $v0
  int v21; // $v1
  int v22; // $a0
  unsigned __int8 *v23; // $v0
  int v24; // $v0
  char v25; // $v0
  char v26; // $v0
  __int16 v27; // $v1
  __int16 v28; // $a0
  __int16 v29; // $v1
  int v30; // $v1
  __int16 v31; // $v0
  char v32; // $v0
  int v33; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = a1 + 396;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v4 = *(_BYTE *)(a1 + 11);
      ++*(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 399) = v4;
      *(_BYTE *)(v2 + 263) = 8;
      v5 = *(unsigned __int8 *)(a1 + 518);
      *(_BYTE *)(a1 + 263) = 8;
      if ( v5 >= 12 || v5 < 10 )
        v6 = (int *)off_800FD9FC;
      else
        v6 = (int *)off_800FD9F8;
      sub_800268BC(a1, (int)v6);
      sub_800BB2A4(a1, 25);
      sub_800BB30C(a1);
      if ( *(unsigned __int8 *)(a1 + 518) >= 0xCu )
      {
        v7 = a1;
      }
      else
      {
        v7 = a1;
        if ( *(unsigned __int8 *)(a1 + 518) >= 0xAu )
        {
          v8 = 278;
LABEL_11:
          sub_80024104(v7, v8);
          goto LABEL_12;
        }
      }
      v8 = 266;
      goto LABEL_11;
    case 1:
LABEL_12:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_WORD *)(a1 + 12) = 10;
        v9 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 8) = v9 + 1;
        *(_BYTE *)(v2 + 516) = 0;
        *(_BYTE *)(a1 + 516) = 0;
        *(_BYTE *)(v2 + 597) = 1;
        *(_BYTE *)(a1 + 597) = 1;
        sub_800BB530(v2, 1u);
        sub_800BC074(a1, 1, 26);
      }
      else
      {
        sub_800F7588(a1);
        *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + HIWORD(dword_800FB664[*(char *)(a1 + 77)]);
      }
      return;
    case 2:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      v10 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v10;
      if ( v10 << 16 != 0 )
        return;
      *(_WORD *)(a1 + 12) = 32;
      v11 = *(unsigned __int8 *)(a1 + 518);
      ++*(_BYTE *)(a1 + 8);
      if ( v11 >= 12 )
      {
        v12 = a1;
        goto LABEL_23;
      }
      v12 = a1;
      if ( v11 < 10 )
      {
LABEL_23:
        *(_WORD *)(a1 + 14) = -3;
        sub_800F79D0(v12, 6);
        *(_DWORD *)(a1 + 112) = (25165824 - *(_DWORD *)(a1 + 104)) / 48;
        v14 = a1;
        goto LABEL_24;
      }
      v13 = *(unsigned __int8 *)(a1 + 519);
      *(_WORD *)(a1 + 14) = 2;
      if ( v13 != 0 )
        sub_800F79D0(a1, 5);
      else
        sub_800F79D0(a1, 4);
      v14 = a1;
LABEL_24:
      sub_80024104(v14, 290);
      return;
    case 3:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      v15 = *(char *)(a1 + 14);
      v16 = *(_WORD *)(a1 + 238) + *(_WORD *)(a1 + 14);
      *(_WORD *)(a1 + 238) = v16;
      if ( v15 <= 0 )
      {
        if ( *(char *)(a1 + 238) < 3 )
          *(_WORD *)(a1 + 238) = 3;
      }
      else if ( v16 >= 0x80u )
      {
        *(_WORD *)(a1 + 238) = 127;
      }
      v17 = *(_WORD *)(a1 + 238);
      v18 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v18;
      *(_WORD *)(a1 + 240) = v17;
      if ( v18 << 16 == 0 )
      {
        v19 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 238) = 63;
        *(_WORD *)(a1 + 240) = 63;
        *(_BYTE *)(a1 + 8) = v19 + 1;
        *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800FB670;
        sub_800F7974(a1, 1);
      }
      return;
    case 4:
      *(_BYTE *)(v2 + 263) = 8;
      v20 = *(unsigned __int16 *)(a1 + 12);
      *(_BYTE *)(a1 + 263) = 8;
      *(_WORD *)(a1 + 12) = --v20;
      if ( v20 << 16 == 0 )
      {
        v21 = *(unsigned __int8 *)(a1 + 518);
        ++*(_BYTE *)(a1 + 8);
        v22 = 15;
        if ( v21 < 12 && v21 >= 10 )
          v22 = 12;
        v23 = (unsigned __int8 *)dword_800FB674 + 2 * v22 + 2 * *(unsigned __int8 *)(a1 + 519);
        sub_800F9570(a1, *v23, v23[1]);
        *(_BYTE *)(v3 + 2) = 1;
      }
      return;
    case 5:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      if ( *(_BYTE *)(a1 + 398) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800FB671;
      }
      return;
    case 6:
      *(_BYTE *)(v2 + 263) = 8;
      v24 = *(unsigned __int16 *)(a1 + 12);
      *(_BYTE *)(a1 + 263) = 8;
      *(_WORD *)(a1 + 12) = --v24;
      if ( v24 << 16 == 0 )
      {
        v25 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 48;
        *(_BYTE *)(a1 + 8) = v25 + 1;
        v26 = sub_80025BF8();
        v27 = HIWORD(dword_80066CE8);
        v28 = a888_0[v26 & 7];
        *(_WORD *)(a1 + 110) = 291;
        *(_BYTE *)(a1 + 543) = 2;
        v29 = v27 + v28;
        *(_WORD *)(a1 + 106) = v29;
        *(_WORD *)(v2 + 106) = v29;
        sub_800268BC(a1, (int)off_800FDA0C);
        *(_BYTE *)(v2 + 263) = 1;
        v30 = *(unsigned __int8 *)(a1 + 518);
        *(_BYTE *)(a1 + 263) = 1;
        if ( v30 == 10 || v30 == 12 )
        {
          *(_BYTE *)(v2 + 597) = 0;
          *(_BYTE *)(a1 + 597) = 0;
          *(_BYTE *)(v2 + 516) = 1;
          *(_BYTE *)(a1 + 516) = 0;
        }
        else
        {
          *(_BYTE *)(v2 + 597) = 0;
          *(_BYTE *)(a1 + 597) = 0;
          *(_BYTE *)(v2 + 516) = 0;
          *(_BYTE *)(a1 + 516) = 1;
        }
      }
      return;
    case 7:
      v31 = *(_WORD *)(a1 + 110) - 8;
      *(_WORD *)(a1 + 110) = v31;
      if ( v31 < 36 )
      {
        *(_DWORD *)(a1 + 108) = 2293760;
        v32 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 3;
        *(_BYTE *)(a1 + 8) = v32 + 1;
      }
      return;
    case 8:
      v33 = *(unsigned __int8 *)(a1 + 518);
      if ( v33 == 10 || v33 == 12 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, (int)off_800FD8AC);
      }
      else
      {
        sub_800C1F38(a1);
      }
      return;
    case 9:
      sub_800BB708(a1);
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)a1 = 0;
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(a1 + 507) = 0;
        *(_BYTE *)(v2 + 507) = 0;
        *(_BYTE *)(a1 + 517) = 0;
        *(_BYTE *)(v2 + 517) = 0;
      }
      return;
    default:
      return;
  }
}

