// sub_800FBD30
int __fastcall sub_800FBD30(int a1)
{
  int v2; // $s3
  _BYTE *v3; // $s2
  int v4; // $s5
  int result; // $v0
  char v6; // $v1
  __int16 v7; // $v0
  char v8; // $v0
  __int16 v9; // $v0
  bool v10; // dc
  char v11; // $v0
  int v12; // $a1
  char v13; // $v0
  char v14; // $v0
  char v15; // $v1
  __int16 v16; // $v0
  int v17; // $v0
  __int16 v18; // $v0
  __int16 v19; // $v1
  __int16 v20; // $v0
  __int16 v21; // $v1
  char v22; // $v0
  char v23; // $v1
  char v24; // $v1
  __int16 v25; // $a0
  __int16 v26; // $v1
  int v27; // $a0
  __int16 v28; // $v0
  int v29; // $a0
  int v30; // $v1
  __int16 v31; // $v0
  char v32; // $v1
  __int16 v33; // $v0
  __int16 v34; // $v0
  int v35; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_BYTE **)(a1 + 380);
  v4 = *(_DWORD *)(a1 + 384);
  *(_BYTE *)(v2 + 263) = 6;
  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      if ( *(_BYTE *)(v2 + 6) == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        v3[185] = 0;
        *(_BYTE *)(a1 + 346) = 1;
        sub_80024104(a1, 280);
        goto LABEL_5;
      }
      *(_BYTE *)(a1 + 8) = 12;
      sub_800268BC(a1, off_801027E0);
      v6 = *(_BYTE *)(a1 + 11);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 346) = 0;
      v3[6] = 1;
      v3[7] = 26;
      v3[8] = 0;
      v3[329] = 3;
      v3[330] = 3;
      v3[325] = 0;
      v3[355] = 0;
      v3[262] = v6;
      *(_BYTE *)(a1 + 354) = 0;
      *(_BYTE *)(v2 + 354) = 0;
      result = 3;
      break;
    case 1:
LABEL_5:
      v7 = *(_WORD *)(a1 + 110) - 12;
      *(_WORD *)(a1 + 110) = v7;
      result = v7 < -604;
      if ( result != 0 )
      {
        v3[516] = 0;
        *(_BYTE *)(v4 + 516) = 0;
        *(_BYTE *)(v2 + 516) = 0;
        *(_BYTE *)(a1 + 516) = 1;
        *(_BYTE *)(v2 + 597) = 1;
        sub_8002B08C(2u);
        *(_WORD *)(a1 + 110) = -349;
        v8 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 14) = 20;
        *(_BYTE *)(a1 + 8) = v8 + 1;
        goto LABEL_7;
      }
      break;
    case 2:
LABEL_7:
      sub_80026A04(a1);
      LOWORD(result) = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = result;
      result = (__int16)result;
      if ( (__int16)result == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        if ( *(_BYTE *)(a1 + 356) == 1 )
          *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
        sub_800FD0D0(a1, 6, 0);
        sub_800FD0D0(a1, 6, 1);
        sub_800C7458(a1, 3, 180);
        *(_BYTE *)(v2 + 1) = 0;
        *(_WORD *)(a1 + 12) = 30;
        *(_WORD *)(a1 + 14) = 8;
        *(_WORD *)(a1 + 110) = 291;
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(a1 + 543) = 0;
        *(_BYTE *)(a1 + 11) = 1;
        sub_800268BC(a1, off_801027D8);
        byte_8006D1E0 = 0;
        *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + 192;
        result = sub_800265B0(0xFFFFFF, 12);
      }
      break;
    case 3:
      v9 = *(_WORD *)(a1 + 14);
      *(_BYTE *)(a1 + 1) = 0;
      *(_WORD *)(a1 + 14) = --v9;
      v10 = v9 != -1;
      result = -2147090432;
      if ( !v10 )
      {
        byte_80066C74 = 0;
        *(_WORD *)(a1 + 12) = 180;
        *(_WORD *)(a1 + 14) = 1;
        *(_DWORD *)(a1 + 116) = -65536;
        v11 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 124) = -16384;
        *(_BYTE *)(a1 + 8) = v11 + 1;
        goto LABEL_13;
      }
      break;
    case 4:
LABEL_13:
      *(_BYTE *)(a1 + 1) = 0;
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 543) != 0 )
      {
        sub_80029714((unsigned __int8 *)v2, 0xDu, 2);
        if ( *(_WORD *)(a1 + 14) != 0 )
        {
          if ( *(_BYTE *)(a1 + 356) == 1 )
            v12 = 11;
          else
            v12 = 7;
          sub_800BC384(a1, v12);
          sub_80024104((int)v3, 105);
          sub_800268BC(a1, off_8010281C);
          *(_BYTE *)(a1 + 11) = 0;
          sub_800C80F8(a1, 3, 0, 40, 12);
          sub_800C80F8(a1, 2, -16, 16, 12);
          sub_800C80F8(a1, 3, 8, 0, 12);
          *(_BYTE *)(a1 + 11) = 1;
          *(_WORD *)(a1 + 14) = 0;
        }
        *(_DWORD *)(a1 + 116) = 98304;
      }
      else
      {
        if ( *(_WORD *)(a1 + 14) == 0 )
        {
          sub_800268BC(a1, off_801027D8);
          *(_WORD *)(a1 + 14) = 1;
        }
        sub_800B42F4((_DWORD *)a1);
      }
      result = 2;
      if ( *(_BYTE *)(a1 + 543) == 2 )
      {
        v13 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 14) = 24;
        *(_BYTE *)(a1 + 8) = v13 + 1;
        goto LABEL_25;
      }
      break;
    case 5:
LABEL_25:
      LOWORD(result) = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = result;
      result = (__int16)result;
      if ( (__int16)result == -1 )
      {
        sub_800265B0(0xFFFFFF, 12);
        v14 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 14) = 8;
        *(_BYTE *)(a1 + 8) = v14 + 1;
        v15 = *(_BYTE *)(v2 + 11);
        *(_BYTE *)(a1 + 543) = 10;
        *(_WORD *)(a1 + 12) = 8;
        *(_BYTE *)(a1 + 11) = v15;
        v16 = HIWORD(dword_80066CE8);
        *(_WORD *)(a1 + 110) = 3;
        *(_WORD *)(a1 + 106) = v16 + 192;
        v3[597] = 1;
        sub_800268BC(a1, (int)off_80102804);
        sub_800FD0D0(a1, 5, 2);
        sub_800FD0D0(a1, 5, 3);
        v17 = *(unsigned __int8 *)(v2 + 11);
        *(_BYTE *)(v2 + 1) = 1;
        if ( v17 != 0 )
          v18 = *(_WORD *)(a1 + 106) - 128;
        else
          v18 = *(_WORD *)(a1 + 106) + 128;
        *(_WORD *)(v2 + 106) = v18;
        byte_8006D1E0 = 0;
        goto LABEL_30;
      }
      break;
    case 6:
LABEL_30:
      *(_BYTE *)(a1 + 1) = 1;
      v19 = HIWORD(dword_80066CE8) + 192;
      LOWORD(result) = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = result;
      result = (__int16)result;
      *(_WORD *)(a1 + 106) = v19;
      if ( (__int16)result == -1 )
      {
        byte_80066C74 = 0;
        ++*(_BYTE *)(a1 + 8);
        byte_8006D2DA = 0;
        sub_80024104(a1, 291);
        *(_WORD *)(a1 + 12) = 40;
        goto LABEL_32;
      }
      break;
    case 7:
LABEL_32:
      v20 = HIWORD(dword_80066CE8) + 192;
      v21 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v21;
      *(_WORD *)(a1 + 106) = v20;
      result = -1;
      if ( v21 == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        goto LABEL_34;
      }
      break;
    case 8:
LABEL_34:
      LOWORD(result) = *(_WORD *)(a1 + 110) + 4;
      *(_WORD *)(a1 + 110) = result;
      result = (__int16)result;
      if ( (__int16)result == 35 )
      {
        ++*(_BYTE *)(a1 + 8);
        goto LABEL_36;
      }
      break;
    case 9:
LABEL_36:
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        v22 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 346) = 0;
        *(_BYTE *)(a1 + 8) = v22 + 1;
        sub_800BC384(a1, 1);
        v3[185] = 1;
        v23 = *(_BYTE *)(a1 + 11);
        v3[7] = 23;
        v3[6] = 1;
        v3[8] = 0;
        v3[329] = 0;
        v3[330] = 8;
        v3[516] = 1;
        v3[597] = 0;
        v3[325] = 0;
        v3[355] = 0;
        v3[345] = 1;
        v3[344] = 1;
        v3[262] = v23;
        *(_BYTE *)(a1 + 354) = 0;
        *(_BYTE *)(v2 + 354) = 0;
        sub_80024104(a1, 301);
        sub_80024104(v2, 270);
        *(_BYTE *)(v2 + 597) = 0;
        *(_BYTE *)(v2 + 516) = 1;
        result = 8;
        if ( v3[311] == 8 )
          *(_BYTE *)(v4 + 516) = 1;
      }
      break;
    case 0xA:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        LOWORD(result) = *(_WORD *)(a1 + 110) - 4;
        *(_WORD *)(a1 + 110) = result;
        result = (__int16)result;
        if ( (__int16)result == 3 )
        {
          ++*(_BYTE *)(a1 + 8);
          sub_800268BC(a1, off_8010280C);
          *(_WORD *)(a1 + 110) = 35;
          goto LABEL_42;
        }
      }
      break;
    case 0xB:
LABEL_42:
      sub_80026A04(a1);
      result = 3;
      if ( *(char *)(a1 + 77) == -1 )
      {
        if ( *(_BYTE *)(a1 + 356) != 3 )
        {
          sub_800268BC(a1, off_801027E0);
          *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
          v24 = *(_BYTE *)(v2 + 11);
          ++*(_BYTE *)(a1 + 8);
          *(_BYTE *)(a1 + 502) = v24;
          goto LABEL_46;
        }
        *(_WORD *)(a1 + 12) = 10;
        *(_BYTE *)(a1 + 8) = 15;
        result = 15;
      }
      break;
    case 0xC:
LABEL_46:
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v25 = *(_WORD *)(v2 + 106);
      else
        v25 = *(_WORD *)(a1 + 106);
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v26 = *(_WORD *)(a1 + 106);
      else
        v26 = *(_WORD *)(v2 + 106);
      v27 = (__int16)(v26 - v25) >> 3;
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v28 = *(_WORD *)(a1 + 106) - v27;
      else
        v28 = *(_WORD *)(a1 + 106) + v27;
      *(_WORD *)(a1 + 106) = v28;
      result = -2146435072;
      if ( (__int16)v27 < 2 )
      {
        sub_800268BC(a1, off_801027B0);
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
        *(_BYTE *)(a1 + 8) = result;
      }
      break;
    case 0xD:
      sub_80026A04(a1);
      v29 = *(unsigned __int16 *)(v2 + 106);
      v30 = *(unsigned __int16 *)(a1 + 106);
      if ( *(_BYTE *)(v2 + 11) != 0 )
      {
        result = (v29 + 20 - v30) << 16 >> 18 < 2;
        *(_WORD *)(a1 + 106) = v30 + ((__int16)(v29 + 20 - v30) >> 2);
        if ( (v29 + 20 - v30) << 16 >> 18 >= 2 )
          return result;
        *(_BYTE *)(a1 + 543) = 1;
        v31 = *(_WORD *)(v2 + 106);
        v32 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 507) = 1;
        v33 = v31 + 20;
      }
      else
      {
        result = (v30 - (v29 - 20)) << 16 >> 18 < 2;
        *(_WORD *)(a1 + 106) -= (__int16)(v30 - (v29 - 20)) >> 2;
        if ( (v30 - (v29 - 20)) << 16 >> 18 >= 2 )
          return result;
        *(_BYTE *)(a1 + 543) = 1;
        v34 = *(_WORD *)(v2 + 106);
        v32 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 507) = 1;
        v33 = v34 - 20;
      }
      *(_WORD *)(a1 + 106) = v33;
      *(_BYTE *)(a1 + 8) = v32 + 1;
      *(_BYTE *)(v2 + 507) = 1;
      result = sub_800268BC(a1, (int)off_801027B4[0]);
      break;
    case 0xE:
      sub_80026A04(a1);
      v35 = *(char *)(a1 + 77);
      result = -1;
      *(_BYTE *)(a1 + 318) = 0;
      *(_BYTE *)(a1 + 319) = 0;
      if ( v35 == -1 )
        result = sub_800C1F38(a1);
      break;
    case 0xF:
      sub_800FCF5C(a1);
      *(_WORD *)(a1 + 238) += 4;
      v10 = *(__int16 *)(a1 + 238) < 128;
      *(_WORD *)(a1 + 240) -= 7;
      if ( !v10 )
        *(_WORD *)(a1 + 238) = 127;
      result = *(__int16 *)(a1 + 240);
      if ( result < 0 )
      {
        *(_BYTE *)(a1 + 318) = 0;
        *(_BYTE *)(a1 + 319) = 0;
        *(_BYTE *)(a1 + 543) = 1;
        sub_800FCEF4(a1);
        *(_BYTE *)(a1 + 516) = 0;
        result = sub_800AF7EC(v2);
      }
      break;
    default:
      return result;
  }
  return result;
}

