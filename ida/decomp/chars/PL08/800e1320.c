// sub_800E1320
char *__fastcall sub_800E1320(int a1)
{
  int v2; // $s2
  char *result; // $v0
  int v4; // $v1
  int v5; // $v1
  int *v6; // $a1
  char v7; // $v0
  int v8; // $s0
  int v9; // $v0
  _BYTE *v10; // $s0
  char v11; // $v1
  int v12; // $v1
  int v13; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  result = (char *)-2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      sub_800268BC(a1, (int)off_800EAA18[0]);
      result = sub_80024104(a1, 270);
      break;
    case 1:
      sub_80026A04(a1);
      result = (char *)1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        ++*(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 112) = dword_800E9F7C;
        *(_DWORD *)(a1 + 120) = dword_800E9F80;
        *(_DWORD *)(a1 + 116) = dword_800E9F84;
        result = (char *)dword_800E9F88;
        v4 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 124) = dword_800E9F88;
        if ( v4 == 0 )
        {
          result = (char *)-*(_DWORD *)(a1 + 112);
          v5 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = result;
          *(_DWORD *)(a1 + 120) = v5;
        }
      }
      break;
    case 2:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = (char *)(*(_DWORD *)(a1 + 116) < dword_800E9F94);
      if ( *(_DWORD *)(a1 + 116) < dword_800E9F94 )
      {
        ++*(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 116) = dword_800E9F8C;
        *(_DWORD *)(a1 + 124) = dword_800E9F90;
        v6 = (int *)off_800EAA1C;
        goto LABEL_16;
      }
      break;
    case 3:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = (char *)sub_800B2738(a1);
      if ( result != nullptr )
      {
        *(_DWORD *)(a1 + 108) = 2293760;
        v7 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 16;
        *(_BYTE *)(a1 + 8) = v7 + 1;
        sub_8002B450(13, 2);
        v8 = *(_DWORD *)(a1 + 348);
        sub_800245EC(v8);
        result = (char *)sub_800C7374(v8, 0);
      }
      break;
    case 4:
      sub_80026A04(a1);
      v9 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v9;
      result = (char *)(v9 << 16);
      if ( result == nullptr )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800BC384(a1, 16);
        if ( *(_BYTE *)(a1 + 354) != 0 )
        {
          v10 = *(_BYTE **)(a1 + 348);
          v10[6] = 1;
          v10[7] = 22;
          v10[8] = 0;
          v11 = *(_BYTE *)(a1 + 11);
          v10[329] = 3;
          v10[330] = 4;
          v10[355] = 0;
          v10[262] = v11;
          *(_BYTE *)(a1 + 354) = 0;
          *(_BYTE *)(v2 + 354) = 0;
        }
        *(_DWORD *)(a1 + 112) = dword_800E9F98;
        *(_DWORD *)(a1 + 120) = dword_800E9F9C;
        *(_DWORD *)(a1 + 116) = dword_800E9FA0;
        v12 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 124) = dword_800E9FA4;
        if ( v12 != 0 )
        {
          v13 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v13;
        }
        v6 = (int *)off_800EAA20;
LABEL_16:
        result = (char *)sub_800268BC(a1, (int)v6);
      }
      break;
    case 5:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = (char *)sub_800B2738(a1);
      if ( result != nullptr )
        result = (char *)sub_800B2744(a1);
      break;
    default:
      return result;
  }
  return result;
}

