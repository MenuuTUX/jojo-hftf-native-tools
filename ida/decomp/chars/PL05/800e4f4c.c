// sub_800E4F4C
int __fastcall sub_800E4F4C(int a1)
{
  int v2; // $s2
  char v3; // $v1
  int v4; // $a0
  char v5; // $v1
  int v6; // $v1
  int v7; // $a0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v0
  int v11; // $v1
  char v12; // $v0
  int v13; // $v0
  char v14; // $v0
  int v15; // $v1
  char v16; // $a0
  int v17; // $v0
  char v18; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v3 = *(_BYTE *)(a1 + 8);
      *(_DWORD *)(a1 + 116) = 655360;
      *(_DWORD *)(a1 + 124) = -28672;
      *(_DWORD *)(a1 + 112) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      *(_BYTE *)(a1 + 8) = v3 + 1;
      sub_800B4AD0(a1, 0xAu);
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( *(int *)(a1 + 116) > 0 )
      {
        sub_800B428C((_DWORD *)a1);
      }
      else
      {
        v4 = *(_DWORD *)(a1 + 112);
        v5 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 9) = 0;
        *(_DWORD *)(a1 + 12) = 160;
        *(_BYTE *)(a1 + 8) = v5 + 1;
        v6 = *(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = v4 / 4;
        v7 = *(_DWORD *)(a1 + 116);
        *(_DWORD *)(a1 + 120) = v6 / 4;
        v8 = *(_DWORD *)(a1 + 124);
        *(_DWORD *)(a1 + 116) = v7 / 4;
        *(_DWORD *)(a1 + 124) = v8 / 4;
        sub_80024104(a1, 297);
        *(_BYTE *)(a1 + 398) = 0;
        sub_800268BC(a1, (int)off_800EECA0);
        v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, 4);
        if ( v9 != 0 )
          *(_DWORD *)(v9 + 128) = a1;
        v10 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, 15);
        if ( v10 != 0 )
          *(_DWORD *)(v10 + 128) = a1;
        *(_DWORD *)(v2 + 124) = -16384;
        *(_DWORD *)(v2 + 116) = 0;
        sub_800268BC(v2, (int)off_800EA038);
      }
      goto LABEL_45;
    case 2:
      if ( *(char *)(a1 + 77) == -1 )
      {
        v11 = *(_DWORD *)(a1 + 108);
        ++*(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 116) = v11;
      }
      *(_BYTE *)(a1 + 9) = (*(_BYTE *)(a1 + 9) + 1) & 0x1F;
      *(_WORD *)(a1 + 110) = *(_WORD *)(a1 + 118) + (*((char *)dword_800E9B54 + *(unsigned __int8 *)(a1 + 9)) >> 4);
      sub_80026A04(a1);
      goto LABEL_45;
    case 3:
      if ( *(_BYTE *)(a1 + 519) != 0 || *(_WORD *)(a1 + 14) != 0 )
      {
        if ( *(_BYTE *)(a1 + 519) != 1 || *(_WORD *)(a1 + 14) != 0 )
        {
          if ( *(_BYTE *)(a1 + 519) == 2 && *(_WORD *)(a1 + 14) == 0 )
          {
            if ( *(_BYTE *)(a1 + 398) != 3 )
              *(_WORD *)(a1 + 398) = 3;
            v16 = *(_BYTE *)(a1 + 310);
            *(_WORD *)(a1 + 14) = 40;
            v17 = sub_80025548(v16 + 2, 0, 2);
            if ( v17 != 0 )
            {
              *(_DWORD *)(v17 + 128) = a1;
              *(_BYTE *)(v17 + 4) = 2;
            }
          }
        }
        else
        {
          if ( *(_BYTE *)(a1 + 398) != 2 )
          {
            *(_BYTE *)(a1 + 399) = 1;
            *(_BYTE *)(a1 + 398) = 2;
          }
          if ( *(_BYTE *)(a1 + 399) != 0 )
          {
            v14 = *(_BYTE *)(a1 + 399);
            *(_WORD *)(a1 + 14) = 10;
            *(_BYTE *)(a1 + 399) = v14 - 1;
          }
          else
          {
            *(_BYTE *)(a1 + 399) = 1;
            *(_WORD *)(a1 + 14) = 40;
          }
          v15 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
          if ( v15 != 0 )
          {
            *(_DWORD *)(v15 + 128) = a1;
            *(_BYTE *)(v15 + 4) = 1;
          }
        }
      }
      else
      {
        if ( *(_BYTE *)(a1 + 398) != 1 )
        {
          *(_BYTE *)(a1 + 399) = 2;
          *(_BYTE *)(a1 + 398) = 1;
        }
        if ( *(_BYTE *)(a1 + 399) != 0 )
        {
          v12 = *(_BYTE *)(a1 + 399);
          *(_WORD *)(a1 + 14) = 10;
          *(_BYTE *)(a1 + 399) = v12 - 1;
        }
        else
        {
          *(_BYTE *)(a1 + 399) = 2;
          *(_WORD *)(a1 + 14) = 40;
        }
        v13 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v13 != 0 )
        {
          *(_DWORD *)(v13 + 128) = a1;
          *(_BYTE *)(v13 + 4) = 0;
        }
      }
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        --*(_WORD *)(a1 + 12);
        if ( *(_WORD *)(a1 + 14) != 0 )
          --*(_WORD *)(a1 + 14);
        if ( (*(_WORD *)(a1 + 12) & 1) == 0 )
        {
          *(_BYTE *)(a1 + 9) = (*(_BYTE *)(a1 + 9) + 1) & 0x1F;
          *(_WORD *)(a1 + 110) = *(_WORD *)(a1 + 118) + (*((char *)dword_800E9B54 + *(unsigned __int8 *)(a1 + 9)) >> 4);
        }
LABEL_45:
        result = sub_80026A04(a1);
      }
      else
      {
        v18 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = -16384;
        *(_BYTE *)(a1 + 8) = v18 + 1;
        sub_800B4AD0(a1, 0xBu);
        result = sub_800B4AD0(v2, 0xBu);
      }
      break;
    case 4:
      sub_800B42F4((_DWORD *)a1);
      if ( !sub_800B2738(a1) )
        goto LABEL_45;
      result = sub_800C33D4(a1);
      break;
    default:
      goto LABEL_45;
  }
  return result;
}

