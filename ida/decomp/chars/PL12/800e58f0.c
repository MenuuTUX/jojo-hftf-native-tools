// sub_800E58F0
int __fastcall sub_800E58F0(int a1, int a2)
{
  int v3; // $a2
  int v4; // $s1
  char v5; // $v0
  char v6; // $v0
  char v7; // $a0
  int v9; // $v1
  int v10; // $v1
  __int16 v11; // $v0
  int v12; // $v1
  int v13; // $v1
  char v14; // $v0
  int v15; // $v1
  int v16; // $v1
  int v17; // $v0
  char v18; // $v0
  int v19; // $v1
  __int16 v20; // $v1
  int v21; // $v1
  char v22; // $v0

  v3 = *(_DWORD *)(a1 + 368);
  v4 = *(_DWORD *)(a1 + 380);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    switch ( *(_BYTE *)(a1 + 8) )
    {
      case 0:
        *(_BYTE *)(a1 + 184) = 0;
        *(_BYTE *)(v4 + 345) = 1;
        *(_BYTE *)(v3 + 543) = 0;
        *(_BYTE *)(a1 + 543) = 0;
        sub_800268BC(a1, (int)off_800EE374);
        ++*(_BYTE *)(a1 + 8);
        goto LABEL_4;
      case 1:
LABEL_4:
        if ( *(char *)(a1 + 77) != -1 )
          return sub_80026A04(a1);
        v5 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 30;
        v6 = v5 + 1;
        goto LABEL_6;
      case 2:
        if ( *(_WORD *)(a1 + 12) == 0 )
        {
          sub_800268BC(a1, (int)off_800EE4FC);
          sub_80024104(a1, 12);
          sub_800C80F8(a1, 1, 64, 96, 24);
          v7 = *(_BYTE *)(a1 + 11);
          *(_BYTE *)(v4 + 7) = 22;
          *(_BYTE *)(v4 + 6) = 1;
          *(_BYTE *)(v4 + 8) = 0;
          *(_BYTE *)(v4 + 329) = 1;
          *(_BYTE *)(v4 + 330) = 3;
          *(_BYTE *)(v4 + 262) = v7;
          ++*(_BYTE *)(a1 + 8);
        }
        --*(_WORD *)(a1 + 12);
        return sub_80026A04(a1);
      case 3:
        if ( *(_BYTE *)(a1 + 77) != 0 )
        {
          ++*(_BYTE *)(a1 + 8);
          *(_BYTE *)(v4 + 355) = 0;
          *(_BYTE *)(v3 + 354) = 0;
          *(_BYTE *)(a1 + 354) = 0;
          sub_80024104(a1, 293);
          sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
          v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 4);
          if ( v9 != 0 )
          {
            *(_BYTE *)(v9 + 4) = 49;
            *(_DWORD *)(v9 + 128) = a1;
            *(_WORD *)(v9 + 12) = 22;
            *(_BYTE *)(v9 + 136) = 0;
            *(_BYTE *)(v9 + 137) = 0;
            *(_BYTE *)(v9 + 138) = 0;
          }
          v10 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 4);
          if ( v10 != 0 )
          {
            *(_BYTE *)(v10 + 4) = 49;
            *(_WORD *)(v10 + 12) = 22;
            *(_DWORD *)(v10 + 128) = a1;
            *(_WORD *)(v10 + 136) = 2;
            *(_BYTE *)(v10 + 138) = 2;
          }
          *(_WORD *)(a1 + 12) = 12;
        }
        return sub_80026A04(a1);
      case 4:
        v11 = *(_WORD *)(a1 + 12) - 1;
        if ( *(_WORD *)(a1 + 12) == 0 )
        {
          v6 = *(_BYTE *)(a1 + 8) + 1;
LABEL_6:
          *(_BYTE *)(a1 + 8) = v6;
          return sub_80026A04(a1);
        }
        *(_WORD *)(a1 + 12) = v11;
        if ( (v11 & 3) != 0 )
          return sub_80026A04(a1);
        sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
        if ( (*(_WORD *)(a1 + 12) & 4) != 0 )
        {
          v12 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 4);
          if ( v12 != 0 )
          {
            *(_BYTE *)(v12 + 4) = 49;
            *(_DWORD *)(v12 + 128) = a1;
            *(_WORD *)(v12 + 12) = 22;
            *(_BYTE *)(v12 + 136) = 0;
            *(_BYTE *)(v12 + 137) = 0;
            *(_BYTE *)(v12 + 138) = 0;
          }
          v13 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 4);
          if ( v13 != 0 )
          {
            *(_BYTE *)(v13 + 4) = 49;
            *(_WORD *)(v13 + 12) = 22;
            v14 = 2;
            *(_DWORD *)(v13 + 128) = a1;
            *(_BYTE *)(v13 + 136) = 2;
LABEL_28:
            *(_BYTE *)(v13 + 137) = 0;
            *(_BYTE *)(v13 + 138) = v14;
          }
        }
        else
        {
          v15 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 4);
          if ( v15 != 0 )
          {
            *(_BYTE *)(v15 + 4) = 49;
            *(_WORD *)(v15 + 12) = 22;
            *(_BYTE *)(v15 + 136) = 1;
            *(_DWORD *)(v15 + 128) = a1;
            *(_BYTE *)(v15 + 137) = 0;
            *(_BYTE *)(v15 + 138) = 4;
          }
          v13 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 4);
          if ( v13 != 0 )
          {
            *(_BYTE *)(v13 + 4) = 49;
            *(_WORD *)(v13 + 12) = 22;
            *(_BYTE *)(v13 + 136) = 3;
            v14 = 5;
            *(_DWORD *)(v13 + 128) = a1;
            goto LABEL_28;
          }
        }
        return sub_80026A04(a1);
      case 5:
        v16 = *(__int16 *)(a1 + 106);
        v17 = *(__int16 *)(v4 + 106) - v16;
        if ( v17 < 0 )
          v17 = v16 - *(__int16 *)(v4 + 106);
        if ( v17 < 160 )
        {
          v18 = *(_BYTE *)(a1 + 8);
          *(_BYTE *)(a1 + 543) = 2;
          *(_BYTE *)(a1 + 8) = v18 + 1;
          sub_800B4AD0(a1, 9u);
          v19 = 0x80000;
          if ( *(_BYTE *)(a1 + 11) != 0 )
            v19 = -524288;
          *(_DWORD *)(a1 + 112) = v19;
          *(_WORD *)(a1 + 12) = 10;
          return 10;
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 7;
          return 7;
        }
      case 6:
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          v20 = *(_WORD *)(a1 + 12) - 1;
          *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
          *(_WORD *)(a1 + 12) = v20;
          return sub_80026A04(a1);
        }
        else
        {
          ++*(_BYTE *)(a1 + 8);
          return sub_800B4AD0(a1, 0x18u);
        }
      case 7:
        if ( *(char *)(a1 + 77) != -1 )
          return sub_80026A04(a1);
        v21 = *(unsigned __int8 *)(a1 + 507);
        *(_BYTE *)(a1 + 543) = 1;
        if ( v21 != 0 )
          return sub_800C1F38(a1);
        *(_BYTE *)(a1 + 176) = -125;
        v22 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 184) = 0x80;
        *(_BYTE *)(a1 + 8) = v22 + 1;
        return (int)sub_80024104(a1, 109);
      default:
        return sub_800E5F04(a1);
    }
  }
  return sub_800E54BC(a1, a2, v3);
}

