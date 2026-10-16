// sub_800FAFA8
int __fastcall sub_800FAFA8(int a1)
{
  _BYTE *v2; // $s3
  _BYTE *v3; // $s1
  char v4; // $v0
  __int16 v5; // $v1
  int v6; // $s2
  char v7; // $v1
  char v8; // $v1
  int result; // $v0
  __int16 v10; // $v0
  char v11; // $v1
  __int16 v12; // $v0
  __int16 v13; // $v0
  char v14; // $v1
  __int16 v15; // $v0

  v2 = *(_BYTE **)(a1 + 368);
  v3 = *(_BYTE **)(a1 + 380);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 518) == 10 )
    {
      switch ( *(_BYTE *)(a1 + 8) )
      {
        case 0:
          sub_80024104(*(_DWORD *)(a1 + 368), 108);
          sub_800C80F8(a1, 3, 83, 71, 12);
          sub_800FB7E8(a1, 11, 0);
          sub_800268BC(a1, (int)off_801023A8);
          ++*(_BYTE *)(a1 + 8);
          goto LABEL_22;
        case 1:
LABEL_22:
          if ( *(_BYTE *)(a1 + 77) == 0 )
            return sub_80026A04(a1);
          ++*(_BYTE *)(a1 + 8);
          sub_80024104(a1, 270);
          *(_WORD *)(a1 + 12) = 30;
LABEL_24:
          v10 = *(_WORD *)(a1 + 12) - 1;
          *(_WORD *)(a1 + 12) = v10;
          if ( v10 == -1 )
          {
            sub_80024104(a1, 297);
            sub_800BC384(a1, 16);
            sub_800268BC(a1, (int)off_801023AC);
            sub_800FB7E8(a1, 10, 0);
            sub_800FB83C(a1);
            *(_WORD *)(a1 + 12) = 30;
            v11 = *(_BYTE *)(a1 + 11);
            ++*(_BYTE *)(a1 + 8);
            v3[262] = v11;
            v3[7] = 22;
            v3[6] = 1;
            v3[8] = 0;
            v3[329] = 0;
            v3[330] = 6;
            v3[355] = 0;
            v3[331] = 1;
            v3[345] = 1;
            *(_BYTE *)(a1 + 354) = 0;
            v2[354] = 0;
            *(_BYTE *)(a1 + 516) = 1;
            sub_8002B450(5, 2);
LABEL_26:
            v12 = *(_WORD *)(a1 + 12) - 1;
            *(_WORD *)(a1 + 12) = v12;
            if ( v12 == -1 )
            {
              ++*(_BYTE *)(a1 + 8);
              v2[516] = 1;
              v2[597] = 0;
LABEL_28:
              if ( *(char *)(a1 + 77) == -1 )
                sub_800C1F38(a1);
            }
          }
          break;
        case 2:
          goto LABEL_24;
        case 3:
          goto LABEL_26;
        case 4:
          goto LABEL_28;
        default:
          return sub_80026A04(a1);
      }
    }
    else
    {
      switch ( *(_BYTE *)(a1 + 8) )
      {
        case 0:
          sub_80024104(*(_DWORD *)(a1 + 368), 108);
          sub_800C80F8(a1, 3, 83, 71, 12);
          sub_800FB7E8(a1, 11, 0);
          sub_800268BC(a1, (int)off_801023A8);
          ++*(_BYTE *)(a1 + 8);
          goto LABEL_32;
        case 1:
LABEL_32:
          if ( *(_BYTE *)(a1 + 77) == 0 )
            return sub_80026A04(a1);
          ++*(_BYTE *)(a1 + 8);
          sub_80024104(a1, 270);
          *(_WORD *)(a1 + 12) = 30;
LABEL_34:
          v13 = *(_WORD *)(a1 + 12) - 1;
          *(_WORD *)(a1 + 12) = v13;
          if ( v13 == -1 )
          {
            sub_80024104((int)v2, 297);
            sub_800BC384(a1, 16);
            sub_800268BC(a1, (int)off_801023AC);
            sub_800FB7E8(a1, 10, 0);
            sub_800FB83C(a1);
            *(_WORD *)(a1 + 12) = 30;
            v14 = *(_BYTE *)(a1 + 11);
            ++*(_BYTE *)(a1 + 8);
            v3[262] = v14;
            v3[7] = 22;
            v3[6] = 1;
            v3[8] = 0;
            v3[329] = 0;
            v3[330] = 6;
            v3[345] = 1;
            v3[355] = 0;
            v3[331] = 1;
            *(_BYTE *)(a1 + 354) = 0;
            v2[354] = 0;
            v2[516] = 1;
            sub_8002B450(5, 2);
LABEL_38:
            v15 = *(_WORD *)(a1 + 12) - 1;
            *(_WORD *)(a1 + 12) = v15;
            if ( v15 == -1 )
            {
              ++*(_BYTE *)(a1 + 8);
              sub_80024104(a1, 109);
LABEL_40:
              sub_800FB6EC(a1);
            }
          }
          else if ( v13 == 8 )
          {
            *(_BYTE *)(a1 + 516) = 0;
            v2[516] = 0;
          }
          break;
        case 2:
          goto LABEL_34;
        case 3:
          goto LABEL_38;
        case 4:
          goto LABEL_40;
        default:
          return sub_80026A04(a1);
      }
    }
    return sub_80026A04(a1);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      sub_800268BC(a1, off_801020E8);
      *(_WORD *)(a1 + 110) = 51;
      v4 = *(_BYTE *)(a1 + 8);
      v5 = *(_WORD *)(a1 + 132);
      *(_BYTE *)(a1 + 604) = 0;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      *(_WORD *)(a1 + 30) = v5;
    }
    v6 = *(unsigned __int8 *)(a1 + 8);
    if ( v6 == 1 )
    {
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 77) == 2 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        sub_80024104((int)v2, 298);
        sub_800FB7E8(a1, 9, 0);
      }
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        sub_800BC384(a1, 16);
        sub_80024104(a1, 16);
        v7 = *(_BYTE *)(a1 + 11);
        v3[7] = 22;
        v3[6] = 1;
        v3[8] = 0;
        v3[329] = 6;
        v3[330] = 6;
        v3[355] = 0;
        v3[331] = 1;
        v3[262] = v7;
        v8 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 116) = -131072;
        *(_BYTE *)(a1 + 354) = 0;
        *(_BYTE *)(a1 + 8) = v8 + 1;
        v2[354] = 0;
      }
      goto LABEL_17;
    }
    if ( v6 != 2 )
    {
LABEL_17:
      result = 3;
      if ( *(_BYTE *)(a1 + 8) == 3 )
      {
        sub_80026A04(a1);
        return sub_800FB6EC(a1);
      }
      return result;
    }
    if ( *(__int16 *)(a1 + 110) >= 36 )
      *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
    else
      *(_WORD *)(a1 + 110) = 35;
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      if ( *(_BYTE *)(a1 + 507) != 0 )
      {
        sub_800C1F38(a1);
        *(_WORD *)(a1 + 110) = 35;
        return 35;
      }
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 109);
      sub_800AF7EC((int)v2);
      goto LABEL_17;
    }
  }
  return result;
}

