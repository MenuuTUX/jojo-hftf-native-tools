// sub_800F7B80
int __fastcall sub_800F7B80(int a1)
{
  int v2; // $a0
  int result; // $v0
  int v4; // $s1
  char v5; // $v0
  char v6; // $v0
  char v7; // $a0
  int v8; // $v1
  int v9; // $v1
  __int16 v10; // $v0
  int v11; // $v1
  int v12; // $v1
  char v13; // $v0
  int v14; // $v1
  int v15; // $v1
  int v16; // $v0
  char v17; // $v0
  int v18; // $v1
  __int16 v19; // $v1
  int v20; // $v1
  char v21; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = *(unsigned __int8 *)(a1 + 7);
  v4 = *(_DWORD *)(a1 + 380);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    switch ( *(_BYTE *)(a1 + 8) )
    {
      case 0:
        *(_BYTE *)(v4 + 345) = 1;
        *(_BYTE *)(v2 + 543) = 0;
        *(_BYTE *)(a1 + 543) = 0;
        sub_800268BC(a1, (int)off_800FC8FC);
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
          sub_800268BC(a1, off_800FC900);
          sub_80024104(v4, 12);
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
          *(_BYTE *)(v2 + 354) = 0;
          *(_BYTE *)(a1 + 354) = 0;
          sub_80024104(v2, 292);
          sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
          v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 4);
          if ( v8 != 0 )
          {
            *(_BYTE *)(v8 + 4) = 49;
            *(_DWORD *)(v8 + 128) = a1;
            *(_WORD *)(v8 + 12) = 22;
            *(_BYTE *)(v8 + 136) = 0;
            *(_BYTE *)(v8 + 137) = 0;
            *(_BYTE *)(v8 + 138) = 0;
          }
          v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 4);
          if ( v9 != 0 )
          {
            *(_BYTE *)(v9 + 4) = 49;
            *(_WORD *)(v9 + 12) = 22;
            *(_DWORD *)(v9 + 128) = a1;
            *(_WORD *)(v9 + 136) = 2;
            *(_BYTE *)(v9 + 138) = 2;
          }
          *(_WORD *)(a1 + 12) = 12;
        }
        return sub_80026A04(a1);
      case 4:
        v10 = *(_WORD *)(a1 + 12) - 1;
        if ( *(_WORD *)(a1 + 12) == 0 )
        {
          v6 = *(_BYTE *)(a1 + 8) + 1;
LABEL_6:
          *(_BYTE *)(a1 + 8) = v6;
          return sub_80026A04(a1);
        }
        *(_WORD *)(a1 + 12) = v10;
        if ( (v10 & 3) != 0 )
          return sub_80026A04(a1);
        sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
        if ( (*(_WORD *)(a1 + 12) & 4) != 0 )
        {
          v11 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 4);
          if ( v11 != 0 )
          {
            *(_BYTE *)(v11 + 4) = 49;
            *(_DWORD *)(v11 + 128) = a1;
            *(_WORD *)(v11 + 12) = 22;
            *(_BYTE *)(v11 + 136) = 0;
            *(_BYTE *)(v11 + 137) = 0;
            *(_BYTE *)(v11 + 138) = 0;
          }
          v12 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 4);
          if ( v12 != 0 )
          {
            *(_BYTE *)(v12 + 4) = 49;
            *(_WORD *)(v12 + 12) = 22;
            v13 = 2;
            *(_DWORD *)(v12 + 128) = a1;
            *(_BYTE *)(v12 + 136) = 2;
LABEL_28:
            *(_BYTE *)(v12 + 137) = 0;
            *(_BYTE *)(v12 + 138) = v13;
          }
        }
        else
        {
          v14 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 4);
          if ( v14 != 0 )
          {
            *(_BYTE *)(v14 + 4) = 49;
            *(_WORD *)(v14 + 12) = 22;
            *(_BYTE *)(v14 + 136) = 1;
            *(_DWORD *)(v14 + 128) = a1;
            *(_BYTE *)(v14 + 137) = 0;
            *(_BYTE *)(v14 + 138) = 4;
          }
          v12 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 4);
          if ( v12 != 0 )
          {
            *(_BYTE *)(v12 + 4) = 49;
            *(_WORD *)(v12 + 12) = 22;
            *(_BYTE *)(v12 + 136) = 3;
            v13 = 5;
            *(_DWORD *)(v12 + 128) = a1;
            goto LABEL_28;
          }
        }
        return sub_80026A04(a1);
      case 5:
        v15 = *(__int16 *)(a1 + 106);
        v16 = *(__int16 *)(v4 + 106) - v15;
        if ( v16 < 0 )
          v16 = v15 - *(__int16 *)(v4 + 106);
        if ( v16 < 160 )
        {
          v17 = *(_BYTE *)(a1 + 8);
          *(_BYTE *)(a1 + 543) = 2;
          *(_BYTE *)(a1 + 8) = v17 + 1;
          sub_800B4AD0(a1, 9u);
          v18 = 0x80000;
          if ( *(_BYTE *)(a1 + 11) != 0 )
            v18 = -524288;
          *(_DWORD *)(a1 + 112) = v18;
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
          v19 = *(_WORD *)(a1 + 12) - 1;
          *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
          *(_WORD *)(a1 + 12) = v19;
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
        v20 = *(unsigned __int8 *)(a1 + 507);
        *(_BYTE *)(a1 + 543) = 1;
        if ( v20 != 0 )
          return sub_800C1F38(a1);
        v21 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 176) = -125;
        *(_BYTE *)(a1 + 8) = v21 + 1;
        return (int)sub_80024104(a1, 109);
      default:
        return sub_800F80C4(a1);
    }
  }
  return result;
}

