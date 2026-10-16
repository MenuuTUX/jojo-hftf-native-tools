// sub_800E2244
void __fastcall sub_800E2244(int a1)
{
  int v2; // $s1
  int v3; // $s2
  char v4; // $v1
  char v5; // $v0
  char v6; // $v1
  int v7; // $v0
  int v8; // $v1
  int v9; // $a1
  int v10; // $v0
  int v11; // $v1
  int v12; // $a1
  unsigned __int8 *v13; // $v0
  int v14; // $v0
  char v15; // $v0
  __int16 v16; // $v1
  __int16 v17; // $a0
  __int16 v18; // $v1
  int v19; // $v1
  __int16 v20; // $v0
  int v21; // $v1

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
      *(_BYTE *)(a1 + 263) = 8;
      *(_BYTE *)(v2 + 516) = 0;
      *(_BYTE *)(a1 + 516) = 0;
      *(_BYTE *)(v2 + 597) = 1;
      *(_BYTE *)(a1 + 597) = 1;
      sub_800268BC(a1, off_800E81F8);
      sub_800BB2A4(a1, 25);
      sub_800BB30C(a1);
      sub_80024104(a1, 273);
      goto LABEL_3;
    case 1:
LABEL_3:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_WORD *)(a1 + 12) = 10;
        v5 = *(_BYTE *)(a1 + 8);
        v6 = 1;
LABEL_36:
        *(_BYTE *)(a1 + 543) = v6;
        *(_BYTE *)(a1 + 8) = v5 + 1;
      }
      else
      {
        sub_800E1D88(a1);
        *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + HIWORD(dword_800E5E64[*(char *)(a1 + 77)]);
      }
      return;
    case 2:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      v7 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v7;
      if ( v7 << 16 == 0 )
      {
        v8 = *(unsigned __int8 *)(a1 + 518);
        ++*(_BYTE *)(a1 + 8);
        switch ( v8 )
        {
          case 2:
          case 3:
            v9 = 0;
            break;
          case 4:
          case 5:
            v9 = 1;
            break;
          case 6:
          case 7:
            v9 = 2;
            break;
          default:
            v9 = 3;
            break;
        }
        sub_800E21D0(a1, v9);
        sub_80024104(a1, 290);
      }
      return;
    case 3:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      if ( *(__int16 *)(a1 + 110) >= 291 )
      {
        ++*(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800E5E70;
        sub_800E2174(a1, 0);
      }
      return;
    case 4:
      sub_800E2174(a1, 0);
      *(_BYTE *)(v2 + 263) = 8;
      v10 = *(unsigned __int16 *)(a1 + 12);
      *(_BYTE *)(a1 + 263) = 8;
      *(_WORD *)(a1 + 12) = --v10;
      if ( v10 << 16 == 0 )
      {
        v11 = *(unsigned __int8 *)(a1 + 518);
        ++*(_BYTE *)(a1 + 8);
        switch ( v11 )
        {
          case 2:
          case 3:
            v12 = 0;
            break;
          case 4:
          case 5:
            v12 = 3;
            break;
          case 6:
          case 7:
            v12 = 6;
            break;
          default:
            v12 = 9;
            break;
        }
        v13 = (unsigned __int8 *)dword_800E5E74 + 2 * v12 + 2 * *(unsigned __int8 *)(a1 + 519);
        sub_800E3D70(a1, *v13, v13[1]);
        *(_BYTE *)(v3 + 2) = 1;
      }
      return;
    case 5:
      sub_800E2174(a1, 0);
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      if ( *(_BYTE *)(v3 + 2) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800E5E71;
      }
      return;
    case 6:
      sub_800E2174(a1, 0);
      *(_BYTE *)(v2 + 263) = 8;
      v14 = *(unsigned __int16 *)(a1 + 12);
      *(_BYTE *)(a1 + 263) = 8;
      *(_WORD *)(a1 + 12) = --v14;
      if ( v14 << 16 != 0 )
        return;
      ++*(_BYTE *)(a1 + 8);
      v15 = sub_80025BF8();
      v16 = HIWORD(dword_80066CE8);
      v17 = *((_WORD *)dword_800E5E98 + (v15 & 7));
      *(_WORD *)(a1 + 110) = 291;
      *(_BYTE *)(a1 + 543) = 2;
      v18 = v16 + v17;
      *(_WORD *)(a1 + 106) = v18;
      *(_WORD *)(v2 + 106) = v18;
      sub_800268BC(a1, (int)off_800E820C);
      *(_BYTE *)(v2 + 263) = 1;
      v19 = *(unsigned __int8 *)(a1 + 518);
      *(_BYTE *)(a1 + 263) = 1;
      if ( v19 != 4 )
      {
        if ( v19 >= 5 )
        {
          if ( v19 != 6 && v19 != 8 )
          {
            *(_BYTE *)(v2 + 597) = 0;
            goto LABEL_33;
          }
        }
        else if ( v19 != 2 )
        {
          *(_BYTE *)(v2 + 597) = 0;
LABEL_33:
          *(_BYTE *)(a1 + 597) = 0;
          *(_BYTE *)(v2 + 516) = 0;
          *(_BYTE *)(a1 + 516) = 1;
          return;
        }
      }
      *(_BYTE *)(v2 + 597) = 0;
      *(_BYTE *)(a1 + 597) = 0;
      *(_BYTE *)(v2 + 516) = 1;
      *(_BYTE *)(a1 + 516) = 0;
      return;
    case 7:
      v20 = *(_WORD *)(a1 + 110) - 8;
      *(_WORD *)(a1 + 110) = v20;
      if ( v20 >= 36 )
        return;
      *(_DWORD *)(a1 + 108) = 2293760;
      v5 = *(_BYTE *)(a1 + 8);
      v6 = 3;
      goto LABEL_36;
    case 8:
      v21 = *(unsigned __int8 *)(a1 + 518);
      if ( v21 == 4 )
        goto LABEL_43;
      if ( *(unsigned __int8 *)(a1 + 518) >= 5u )
      {
        if ( v21 != 6 && v21 != 8 )
          goto LABEL_44;
LABEL_43:
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, (int)off_800E80AC);
        return;
      }
      if ( v21 == 2 )
        goto LABEL_43;
LABEL_44:
      sub_800C1F38(a1);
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

