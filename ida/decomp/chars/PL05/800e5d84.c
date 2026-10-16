// sub_800E5D84
int __fastcall sub_800E5D84(int a1)
{
  int v1; // $s0
  int v2; // $s2
  _BYTE *v3; // $s1
  char v4; // $v0
  int result; // $v0
  int *v6; // $a1
  char v7; // $v0
  int v8; // $v1
  char v9; // $v1
  __int16 v10; // $s3
  __int16 v11; // $s2
  __int16 v12; // $a1
  char v13; // $v0
  int v14; // $v1
  int v15; // $v1

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_BYTE **)(a1 + 380);
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
        goto LABEL_5;
      *(_WORD *)(a1 + 12) = 30;
      *(_WORD *)(a1 + 14) = 30;
      v4 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 543) = 0;
      *(_BYTE *)(a1 + 176) = 0;
      *(_WORD *)(a1 + 240) = 63;
      *(_WORD *)(a1 + 238) = 63;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      sub_800268BC(a1, off_800EEC68);
      goto LABEL_4;
    case 1:
LABEL_4:
      if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 )
      {
        if ( *(_BYTE *)(v1 + 543) != 0 || *(_WORD *)(v1 + 14) == 0 )
        {
          ++*(_BYTE *)(v1 + 8);
          sub_80024104((int)v3, 108);
          sub_8002B450(6, 2);
        }
        sub_80026A04(v1);
        result = *(unsigned __int16 *)(v1 + 14) - 1;
        *(_WORD *)(v1 + 14) = result;
      }
      else
      {
LABEL_5:
        *(_BYTE *)(v1 + 8) = 6;
        v3[355] = 0;
        *(_BYTE *)(v2 + 354) = 0;
        *(_BYTE *)(v1 + 354) = 0;
        return sub_800268BC(v1, off_800EEC5C);
      }
      return result;
    case 2:
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        --*(_WORD *)(a1 + 12);
        goto LABEL_37;
      }
      ++*(_BYTE *)(a1 + 8);
      v6 = (int *)off_800EEBAC;
LABEL_32:
      sub_800268BC(a1, (int)v6);
      a1 = v1;
      return sub_80026A04(a1);
    case 3:
      result = 5;
      if ( v3[5] == 2 )
        goto LABEL_17;
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        *(_BYTE *)(a1 + 176) = -125;
        v7 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 240) = 96;
        *(_WORD *)(a1 + 238) = 96;
        *(_BYTE *)(a1 + 8) = v7 + 1;
      }
      goto LABEL_37;
    case 4:
      result = 5;
      if ( v3[5] == 2 )
      {
LABEL_17:
        *(_BYTE *)(a1 + 8) = 5;
        *(_BYTE *)(a1 + 354) = 0;
        *(_BYTE *)(v2 + 354) = 0;
      }
      else
      {
        if ( *(_BYTE *)(a1 + 77) == 0 && *(_BYTE *)(a1 + 354) != 0 )
        {
          if ( (*(_WORD *)(a1 + 12) & 7) == 0 )
          {
            v10 = (sub_80025BF8() & 0x3F) - 32;
            v11 = (sub_80025BF8() & 0x3F) - 32;
            if ( *(_BYTE *)(v1 + 354) != 0 )
            {
              if ( sub_800BC384(v1, 2) != 0 )
                v12 = 76;
              else
                v12 = 12;
              sub_80024104((int)v3, v12);
              sub_800C80F8(v1, 1, v10, v11 + 64, 24);
            }
          }
        }
        else
        {
          v8 = *(unsigned __int8 *)(a1 + 354);
          ++*(_BYTE *)(a1 + 8);
          if ( v8 != 0 )
          {
            sub_800BC384(a1, 4);
            v9 = *(_BYTE *)(v1 + 11);
            v3[6] = 1;
            v3[7] = 22;
            v3[8] = 0;
            v3[329] = 6;
            v3[330] = 6;
            v3[262] = v9;
            *(_BYTE *)(v1 + 354) = 0;
            *(_BYTE *)(v2 + 354) = 0;
            v3[355] = 0;
          }
        }
        a1 = v1;
        ++*(_WORD *)(v1 + 12);
        return sub_80026A04(a1);
      }
      return result;
    case 5:
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
      *(_WORD *)(a1 + 240) = 63;
      *(_WORD *)(a1 + 238) = 63;
      v13 = *(_BYTE *)(a1 + 8);
      v14 = *(unsigned __int8 *)(a1 + 507);
      *(_BYTE *)(a1 + 176) = 0;
      *(_BYTE *)(a1 + 8) = v13 + 1;
      if ( v14 == 0 )
        return sub_80026A04(a1);
      v6 = (int *)off_800EEBB0;
      goto LABEL_32;
    default:
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
      v15 = *(unsigned __int8 *)(a1 + 507);
      *(_BYTE *)(a1 + 543) = 1;
      if ( v15 != 0 )
      {
        sub_800C1F38(a1);
LABEL_37:
        a1 = v1;
      }
      else
      {
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)a1 = 0;
        *(_BYTE *)(a1 + 507) = 0;
        *(_BYTE *)(a1 + 517) = 0;
        *(_BYTE *)(v2 + 507) = 0;
        *(_BYTE *)(v2 + 517) = 0;
        *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 0;
      }
      return sub_80026A04(a1);
  }
}

