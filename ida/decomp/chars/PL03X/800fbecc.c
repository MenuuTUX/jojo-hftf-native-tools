// sub_800FBECC
int __fastcall sub_800FBECC(int a1)
{
  int v2; // $s3
  int result; // $v0
  char v4; // $v0
  char v5; // $v1
  int v6; // $v1
  int v7; // $v1
  int v8; // $v1
  int v9; // $s1
  bool v10; // $s2
  bool v11; // dc
  int v12; // $s1
  char v13; // $v1
  int v14; // $v1
  int v15; // $v1
  char v16; // $v0
  char v17; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v4 = *(_BYTE *)(a1 + 8);
      v5 = *(_BYTE *)(a1 + 186);
      *(_BYTE *)(a1 + 184) = 0;
      *(_BYTE *)(a1 + 543) = 0;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      *(_BYTE *)(a1 + 176) = v5;
      sub_800268BC(a1, off_80102F58);
      sub_8002B008(a1, 0);
      return sub_8002B0FC(a1, 0);
    case 1:
      sub_80026A04(a1);
      v6 = *(char *)(a1 + 77);
      result = 2;
      if ( v6 == 1 )
      {
        *(_DWORD *)(a1 + 112) = -2097152;
        *(_DWORD *)(a1 + 120) = 0x8000;
        v7 = *(unsigned __int8 *)(a1 + 11);
        ++*(_BYTE *)(a1 + 8);
        if ( v7 != 0 )
        {
          v8 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v8;
        }
        return sub_800C7194(a1, 1u, 64);
      }
      else if ( v6 == 2 )
      {
        result = (int)sub_80024104(*(_DWORD *)(a1 + 348), 20);
        *(_BYTE *)(a1 + 77) = 0;
      }
      return result;
    case 2:
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      v9 = *(_DWORD *)(a1 + 348);
      if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        v10 = (__int16)sub_800FCFD0(a1, 0, 48) < *(__int16 *)(v9 + 106);
      }
      else
      {
        v11 = *(__int16 *)(v9 + 106) >= (__int16)sub_800FCFD0(a1, 1, 48);
        result = 0;
        if ( v11 )
          goto LABEL_14;
        v10 = true;
      }
      result = v10;
LABEL_14:
      if ( result != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, (int)off_80102F5C);
        sub_800C80F8(a1, 2, 66, 74, 24);
        sub_800C75E4(v9);
        sub_8002B450(6, 1);
        return (int)sub_800245EC(v9);
      }
      return result;
    case 3:
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        sub_800BC384(a1, 16);
        if ( *(_BYTE *)(a1 + 354) != 0 )
        {
          v12 = *(_DWORD *)(a1 + 348);
          *(_BYTE *)(v12 + 6) = 1;
          *(_WORD *)(v12 + 7) = 22;
          v13 = *(_BYTE *)(a1 + 11);
          *(_BYTE *)(v12 + 329) = 1;
          *(_BYTE *)(v12 + 330) = 5;
          *(_BYTE *)(v12 + 355) = 0;
          *(_BYTE *)(v12 + 262) = v13;
          *(_BYTE *)(a1 + 354) = 0;
          *(_BYTE *)(v2 + 354) = 0;
        }
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, off_80102C38);
        sub_8002B08C(2u);
        sub_8002B180(2u);
        *(_BYTE *)(a1 + 543) = 1;
        *(_DWORD *)(a1 + 112) = word_800FFCE4 << 8;
        *(_DWORD *)(a1 + 120) = word_800FFCE6 << 8;
        *(_DWORD *)(a1 + 116) = word_800FFCE8 << 8;
        v14 = *(unsigned __int8 *)(a1 + 11);
        result = word_800FFCEA << 8;
        *(_DWORD *)(a1 + 124) = result;
        if ( v14 != 0 )
        {
          result = -*(_DWORD *)(a1 + 112);
          v15 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = result;
          *(_DWORD *)(a1 + 120) = v15;
        }
      }
      return result;
    case 4:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      v11 = !sub_800B2738(a1);
      result = 2293760;
      if ( !v11 )
      {
        *(_DWORD *)(a1 + 108) = 2293760;
        v16 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 2;
        *(_BYTE *)(a1 + 8) = v16 + 1;
        return sub_800268BC(a1, off_80102F64);
      }
      return result;
    case 5:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        if ( *(_BYTE *)(a1 + 507) != 0 )
        {
          return sub_800C1F38(a1);
        }
        else
        {
          v17 = *(_BYTE *)(a1 + 8);
          *(_BYTE *)(a1 + 543) = 3;
          *(_BYTE *)(a1 + 8) = v17 + 1;
          sub_80024104(a1, 109);
          return sub_800FCF28(a1, 9);
        }
      }
      return result;
    case 6:
      result = sub_800FCF54(a1);
      if ( result != 0 )
        return sub_800FCFA8(a1);
      return result;
    default:
      return result;
  }
}

