// sub_800E5E18
int __fastcall sub_800E5E18(int a1)
{
  int v2; // $s2
  int v3; // $s1
  int v4; // $s3
  int result; // $v0
  char v6; // $v0
  char v7; // $v0
  __int16 v8; // $v1
  int v9; // $a0
  int v10; // $v1
  int v11; // $v1
  int *v12; // $a1
  char v13; // $v0
  int v14; // $a0
  int v15; // $a1
  int v16; // $v0
  int v17; // $a0
  int v18; // $v1
  __int16 v19; // $v0
  bool v20; // dc
  int v21; // $v0
  int v22; // $a0
  char v23; // $v0
  int v24; // $v0
  int v25; // $v1
  int v26; // $a0
  int v27; // $v1
  int v28; // $v1
  int v29; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 380);
  v4 = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(v2 + 263) = 6;
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_BYTE *)(a1 + 346) = 1;
      v6 = *(_BYTE *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 3) = *(_BYTE *)(a1 + 507);
      *(_BYTE *)(a1 + 8) = v6;
      *(_WORD *)(a1 + 110) = *((_WORD *)dword_800DF060 + *(char *)(v3 + 311)) + 35;
      sub_800268BC(a1, (int)off_800ED178[0]);
      goto LABEL_3;
    case 1:
LABEL_3:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      v7 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)(a1 + 8) = v7 + 1;
      *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
      v8 = *(_WORD *)(v3 + 110);
      *(_WORD *)(a1 + 14) = 2;
      *(_WORD *)(a1 + 110) = v8;
      sub_800268BC(a1, off_800ED184);
      v9 = -393216;
      v10 = *(unsigned __int8 *)(a1 + 11);
      goto LABEL_5;
    case 2:
      *(_BYTE *)(a1 + 1) = 0;
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = *(_DWORD *)(a1 + 116);
      if ( result > 0 )
        return result;
      ++*(_BYTE *)(a1 + 8);
      v12 = (int *)off_800ED188;
      return sub_800268BC(a1, (int)v12);
    case 3:
      *(_BYTE *)(a1 + 1) = 0;
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = 35;
      if ( *(__int16 *)(a1 + 110) >= 36 )
        return result;
      *(_WORD *)(a1 + 110) = 35;
      v13 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 12) = 10;
      *(_BYTE *)(a1 + 8) = v13 + 1;
      sub_800268BC(a1, off_800ED18C);
      sub_8002B450(4, 1);
      v14 = a1;
      v15 = 6;
      goto LABEL_28;
    case 4:
      *(_BYTE *)(a1 + 1) = 0;
      sub_80026A04(a1);
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result != -1 )
        return result;
      *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 11) == 0;
      *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
      sub_800268BC(a1, off_800ED184);
      v16 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v16;
      v9 = -393216;
      if ( v16 << 16 != 0 )
      {
        v10 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 8) = 2;
LABEL_5:
        *(_DWORD *)(a1 + 116) = 0x80000;
        *(_DWORD *)(a1 + 124) = -65536;
        if ( v10 != 0 )
          v9 = 393216;
        result = *(unsigned __int8 *)(a1 + 11);
        v11 = 0x2000;
        *(_DWORD *)(a1 + 112) = v9;
        if ( result != 0 )
          v11 = -8192;
      }
      else
      {
        v17 = -262144;
        *(_WORD *)(a1 + 12) = 8;
        *(_DWORD *)(a1 + 116) = 655360;
        *(_DWORD *)(a1 + 124) = 0x8000;
        v18 = *(unsigned __int8 *)(a1 + 11);
        ++*(_BYTE *)(a1 + 8);
        if ( v18 != 0 )
          v17 = 0x40000;
        result = *(unsigned __int8 *)(a1 + 11);
        v11 = -8192;
        *(_DWORD *)(a1 + 112) = v17;
        if ( result != 0 )
          v11 = 0x2000;
      }
      *(_DWORD *)(a1 + 120) = v11;
      return result;
    case 5:
      *(_BYTE *)(a1 + 1) = 0;
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      v19 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v19;
      v20 = v19 != -1;
      result = 10;
      if ( !v20 )
      {
        *(_WORD *)(a1 + 12) = 10;
        *(_DWORD *)(a1 + 116) = -655360;
        v21 = *(unsigned __int8 *)(a1 + 8);
        *(_DWORD *)(a1 + 124) = -32768;
        result = v21 + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
      return result;
    case 6:
      *(_BYTE *)(a1 + 1) = 0;
      sub_80026A04(a1);
      if ( *(_WORD *)(a1 + 12) == 0 )
      {
        sub_800B42F4((_DWORD *)a1);
        result = 35;
        if ( *(__int16 *)(a1 + 110) < 36 )
        {
          *(_WORD *)(a1 + 110) = 35;
          v23 = *(_BYTE *)(a1 + 8);
          *(_WORD *)(a1 + 12) = 30;
          *(_BYTE *)(a1 + 8) = v23 + 1;
          sub_800268BC(a1, off_800ED18C);
          *(_BYTE *)(a1 + 346) = 0;
          sub_8002B450(4, 1);
          v14 = a1;
          v15 = 5;
LABEL_28:
          sub_800BC384(v14, v15);
          sub_80024104(v3, 104);
          return sub_800C7374(a1, 0);
        }
        return result;
      }
      v22 = (__int16)--*(_WORD *)(a1 + 12);
      result = *(_DWORD *)(a1 + 108) + 49152;
      *(_DWORD *)(a1 + 108) = result;
      if ( v22 != 0 )
        return result;
      v12 = (int *)off_800ED188;
      return sub_800268BC(a1, (int)v12);
    case 7:
      *(_BYTE *)(a1 + 1) = 0;
      sub_80026A04(a1);
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, (int)off_800ED17C);
        v24 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 1) = 1;
        if ( v24 != 0 )
        {
          *(_BYTE *)(a1 + 11) = 1;
          result = *(unsigned __int16 *)(a1 + 106) - *((unsigned __int16 *)&dword_800DF060[13] + *(char *)(v3 + 311));
        }
        else
        {
          *(_BYTE *)(a1 + 11) = 0;
          result = *(unsigned __int16 *)(a1 + 106) + *((unsigned __int16 *)&dword_800DF060[13] + *(char *)(v3 + 311));
        }
        *(_WORD *)(a1 + 106) = result;
      }
      return result;
    case 8:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      v25 = *(unsigned __int8 *)(a1 + 354);
      ++*(_BYTE *)(a1 + 8);
      if ( v25 != 0 )
      {
        *(_BYTE *)(v3 + 6) = 1;
        *(_BYTE *)(v3 + 7) = 37;
        *(_BYTE *)(v3 + 8) = 0;
        *(_WORD *)(v3 + 110) = 35;
      }
      v26 = 1179648;
      v27 = *(unsigned __int8 *)(a1 + 11);
      *(_WORD *)(a1 + 110) = 35;
      if ( v27 != 0 )
        v26 = -1179648;
      *(_DWORD *)(a1 + 112) = v26;
      *(_WORD *)(a1 + 12) = 12;
LABEL_40:
      sub_80026A04(a1);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      if ( (unsigned __int16)(*(_WORD *)(v2 + 106) - *(_WORD *)(a1 + 106) + 20) < 0x29u
        || (LOWORD(result) = *(_WORD *)(a1 + 12) - 1,
            *(_WORD *)(a1 + 12) = result,
            (__int16)(result = (__int16)result) == -1) )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, off_800ED180);
        if ( *(_BYTE *)(a1 + 3) != 0 )
        {
          *(_BYTE *)(v2 + 507) = 1;
          *(_BYTE *)(a1 + 507) = 1;
        }
        *(_BYTE *)(v3 + 355) = 0;
        *(_BYTE *)(v2 + 354) = 0;
        *(_BYTE *)(a1 + 354) = 0;
        return sub_800BB708(a1);
      }
      return result;
    case 9:
      goto LABEL_40;
    case 0xA:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      v28 = *(unsigned __int8 *)(a1 + 3);
      ++*(_BYTE *)(a1 + 8);
      if ( v28 != 0 )
      {
        v12 = (int *)off_800ECFB4[0];
        return sub_800268BC(a1, (int)v12);
      }
      else
      {
        *(_WORD *)(a1 + 12) = 10;
        sub_80024104(v3, 109);
        *(_BYTE *)(v4 + 32) = 1;
        sub_800AF7EC(v2);
LABEL_50:
        sub_80026A04(a1);
        if ( *(_BYTE *)(a1 + 3) != 0 )
        {
          sub_80026A04(a1);
          result = -1;
          if ( *(char *)(a1 + 77) == -1 )
            return sub_800C1F38(a1);
        }
        else
        {
          sub_800E775C(a1);
          result = -1;
          if ( *(char *)(a1 + 77) == -1 )
          {
            *(_WORD *)(a1 + 238) -= 7;
            v29 = *(__int16 *)(a1 + 238);
            result = *(unsigned __int16 *)(a1 + 240) - 4;
            *(_WORD *)(a1 + 240) = result;
            if ( v29 < 0 )
            {
              result = sub_800E76F4(a1);
              *(_BYTE *)(a1 + 318) = 0;
              *(_BYTE *)(a1 + 319) = 0;
              *(_BYTE *)(v4 + 32) = 0;
            }
          }
        }
      }
      return result;
    case 0xB:
      goto LABEL_50;
    default:
      return result;
  }
}

