// sub_800E5AA8
void __fastcall sub_800E5AA8(int a1)
{
  int v2; // $s1
  int v3; // $s2
  char v4; // $v0
  char v5; // $v1
  int v6; // $a0
  int v7; // $v0
  char v8; // $v0
  int v9; // $v1
  int v10; // $v1
  char v11; // $v0
  __int16 v12; // $v0
  char v13; // $v0
  int v14; // $v0
  int v15; // $v1
  char v16; // $v0
  int v17; // $v1
  int v18; // $a1
  char v19; // $v0
  int *v20; // $a1
  int v21; // $v0
  int v22; // $v0
  char v23; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = a1 + 396;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v4 = *(_BYTE *)(a1 + 8);
      v5 = *(_BYTE *)(a1 + 186);
      v6 = *(unsigned __int8 *)(a1 + 9);
      *(_BYTE *)(a1 + 184) = 0;
      *(_WORD *)(a1 + 12) = 0;
      *(_BYTE *)(a1 + 263) = 8;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      *(_BYTE *)(a1 + 176) = v5;
      if ( v6 != 0 )
        *(_BYTE *)(v2 + 263) = 8;
      sub_800268BC(a1, (int)off_800ED6DC[0]);
      sub_800BB2A4(a1, 82);
      sub_80024104(a1, 281);
      break;
    case 1:
      v7 = *(unsigned __int8 *)(a1 + 9);
      *(_BYTE *)(a1 + 263) = 8;
      if ( v7 != 0 )
        *(_BYTE *)(v2 + 263) = 8;
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        v8 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 8) = v8 + 1;
        sub_800BB530(v2, 1u);
        sub_800BC074(a1, -27, 67);
      }
      break;
    case 2:
      sub_80026A04(a1);
      if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 < 2 )
      {
        *(_BYTE *)(a1 + 8) = 3;
        sub_800268BC(a1, (int)off_800ED6E0);
        sub_8002B008(a1, 0);
        sub_8002B0FC(a1, 0);
        *(_BYTE *)(v2 + 516) = 0;
        *(_BYTE *)(a1 + 516) = 1;
        sub_8002B450(6, 2);
        *(_BYTE *)(v2 + 263) = 8;
        *(_BYTE *)(a1 + 263) = 8;
      }
      v9 = *(char *)(a1 + 77);
      if ( v9 == -1 )
      {
        *(_BYTE *)(a1 + 8) = 16;
      }
      else if ( v9 == 2 )
      {
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 77) = 0;
      }
      break;
    case 3:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      v10 = *(char *)(a1 + 77);
      if ( v10 == 1 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        sub_800E903C(a1);
        sub_80029714((unsigned __int8 *)a1, 0xFu, 16);
      }
      else if ( v10 >= 2 )
      {
        if ( v10 == 3 )
        {
          *(_BYTE *)(a1 + 77) = 0;
          sub_80024104(a1, 267);
        }
      }
      else if ( v10 == -1 )
      {
        v11 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 516) = 0;
        *(_BYTE *)(a1 + 8) = v11 + 1;
      }
      break;
    case 4:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      *(_WORD *)(a1 + 238) -= 12;
      if ( *(char *)(a1 + 238) <= 0 )
        *(_WORD *)(a1 + 238) = 0;
      *(_WORD *)(a1 + 240) += 8;
      if ( *(unsigned __int8 *)(a1 + 240) >= 0x7Fu )
        *(_WORD *)(a1 + 240) = 127;
      v12 = *(_WORD *)(a1 + 110) + 32;
      *(_WORD *)(a1 + 110) = v12;
      if ( v12 >= 419 )
      {
        v13 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 1) = 0;
        *(_WORD *)(a1 + 12) = 64;
        *(_BYTE *)(a1 + 8) = v13 + 1;
        sub_800E7810();
      }
      break;
    case 5:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v14 = *(__int16 *)(a1 + 12);
      v15 = *(unsigned __int16 *)(a1 + 12);
      *(_BYTE *)(a1 + 1) = 0;
      if ( v14 != 0 )
      {
        *(_WORD *)(a1 + 12) = v15 - 1;
        if ( (v15 - 1) << 16 == 0 )
        {
          sub_80024104(a1, 269);
          *(_BYTE *)(a1 + 543) = 2;
        }
      }
      if ( *(_BYTE *)(v3 + 10) == 0 )
      {
        *(_BYTE *)(a1 + 1) = 1;
        *(_DWORD *)(a1 + 116) = -524288;
        v16 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 124) = -32768;
        *(_BYTE *)(a1 + 8) = v16 + 1;
        *(_BYTE *)(v2 + 263) = 0;
        *(_BYTE *)(a1 + 263) = 0;
        sub_800268BC(a1, (int)off_800ED440);
        sub_80024104(a1, 263);
        *(_BYTE *)(a1 + 543) = 3;
      }
      break;
    case 6:
      v17 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 108) += v17;
      v18 = *(_DWORD *)(a1 + 108);
      *(_DWORD *)(a1 + 116) = v17 + *(_DWORD *)(a1 + 124);
      if ( v18 <= 2293759 )
      {
        *(_DWORD *)(a1 + 108) = 2293760;
        v19 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 4;
        *(_BYTE *)(a1 + 8) = v19 + 1;
        v20 = (int *)off_800ED454;
        goto LABEL_43;
      }
      break;
    case 7:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 8) = 16;
        sub_8002B08C(2u);
        sub_8002B180(2u);
        *(_BYTE *)(v2 + 516) = 1;
        v21 = *(unsigned __int8 *)(a1 + 9);
        *(_BYTE *)(a1 + 1) = 1;
        *(_BYTE *)(a1 + 516) = v21 == 0;
      }
      break;
    case 0x10:
      *(_BYTE *)(v2 + 263) = 0;
      v22 = *(unsigned __int8 *)(a1 + 9);
      *(_BYTE *)(a1 + 263) = 0;
      if ( v22 != 0 )
      {
        v23 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 238) = 63;
        *(_WORD *)(a1 + 240) = 63;
        *(_BYTE *)(a1 + 8) = v23 + 1;
        sub_80024104(a1, 109);
        sub_800E7728(a1, 4);
        v20 = (int *)off_800ED6F0;
LABEL_43:
        sub_800268BC(a1, (int)v20);
      }
      else
      {
        sub_800C1F38(a1);
      }
      break;
    case 0x11:
      sub_80026A04(a1);
      if ( sub_800E7754(a1) != 0 )
        sub_800E77A8(a1);
      break;
    default:
      return;
  }
}

