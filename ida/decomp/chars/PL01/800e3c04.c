// sub_800E3C04
int __fastcall sub_800E3C04(int a1)
{
  int *v2; // $a1
  int result; // $v0
  int v4; // $v1
  int v5; // $v1
  int v6; // $v1
  char v7; // $v0
  char v8; // $v0
  char v9; // $s1
  int v10; // $v1
  int v11; // $v1
  int v12; // $v1
  int v13; // $v1
  int v14; // $v1

  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      sub_800BB2A4(a1, 58);
      if ( *(_BYTE *)(a1 + 507) != 0 )
        v2 = (int *)off_800EDC98;
      else
        v2 = (int *)off_800EDC9C;
      return sub_800268BC(a1, (int)v2);
    case 1:
      if ( *(_BYTE *)(a1 + 77) != 0 )
        ++*(_BYTE *)(a1 + 8);
      return sub_80026A04(a1);
    case 2:
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 271);
      sub_800BC074(a1, 0, 80);
      return sub_800BB530(a1, 1u);
    case 3:
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 260);
      goto LABEL_10;
    case 4:
LABEL_10:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 294);
        *(_WORD *)(a1 + 14) = 0;
        *(_WORD *)(a1 + 12) = 0;
        sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
        v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v4 != 0 )
        {
          *(_BYTE *)(v4 + 4) = 40;
          *(_WORD *)(v4 + 12) = 60;
          *(_DWORD *)(v4 + 128) = a1;
          *(_BYTE *)(v4 + 137) = 15;
        }
        v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v5 != 0 )
        {
          *(_BYTE *)(v5 + 4) = 40;
          *(_DWORD *)(v5 + 128) = a1;
          *(_WORD *)(v5 + 12) = 60;
          *(_BYTE *)(v5 + 137) = 0;
        }
        v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v6 != 0 )
        {
          *(_BYTE *)(v6 + 4) = 50;
          *(_WORD *)(v6 + 12) = 60;
          *(_DWORD *)(v6 + 128) = a1;
          *(_BYTE *)(v6 + 137) = 15;
        }
      }
      return sub_80026A04(a1);
    case 5:
      if ( *(_WORD *)(a1 + 12) != 8 )
      {
        if ( (*(_WORD *)(a1 + 14) & 3) != 0 )
          goto LABEL_43;
        ++*(_WORD *)(a1 + 12);
        sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
        v9 = 0;
        if ( *(_BYTE *)(a1 + 507) != 0 )
        {
          if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
          {
            v9 = 16;
          }
          else if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
          {
            v9 = 32;
          }
        }
        if ( (*(_WORD *)(a1 + 14) & 1) != 0 )
        {
          v10 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
          if ( v10 != 0 )
          {
            *(_BYTE *)(v10 + 4) = 40;
            *(_WORD *)(v10 + 12) = 60;
            *(_DWORD *)(v10 + 128) = a1;
            *(_BYTE *)(v10 + 137) = v9 | 0xF;
          }
          v11 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
          if ( v11 != 0 )
          {
            *(_BYTE *)(v11 + 4) = 40;
            *(_DWORD *)(v11 + 128) = a1;
            *(_WORD *)(v11 + 12) = 60;
            *(_BYTE *)(v11 + 137) = v9 | *(_BYTE *)(a1 + 14) & 7;
          }
          v12 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
          if ( v12 == 0 )
            goto LABEL_43;
          *(_BYTE *)(v12 + 4) = 40;
        }
        else
        {
          v13 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
          if ( v13 != 0 )
          {
            *(_BYTE *)(v13 + 4) = 40;
            *(_WORD *)(v13 + 12) = 60;
            *(_DWORD *)(v13 + 128) = a1;
            *(_BYTE *)(v13 + 137) = v9 | 0xF;
          }
          v14 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
          if ( v14 != 0 )
          {
            *(_BYTE *)(v14 + 4) = 40;
            *(_DWORD *)(v14 + 128) = a1;
            *(_WORD *)(v14 + 12) = 60;
            *(_BYTE *)(v14 + 137) = v9 | *(_BYTE *)(a1 + 14) & 7;
          }
          v12 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
          if ( v12 == 0 )
            goto LABEL_43;
          *(_BYTE *)(v12 + 4) = 50;
        }
        *(_WORD *)(v12 + 12) = 60;
        *(_DWORD *)(v12 + 128) = a1;
        *(_BYTE *)(v12 + 137) = v9 | 0xF;
        goto LABEL_43;
      }
      if ( *(_BYTE *)(a1 + 507) != 0 )
      {
        v8 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 12;
        v7 = v8 + 1;
      }
      else
      {
        v7 = *(_BYTE *)(a1 + 8) + 2;
      }
      *(_BYTE *)(a1 + 8) = v7;
LABEL_43:
      ++*(_WORD *)(a1 + 14);
      return sub_80026A04(a1);
    case 6:
      if ( *(char *)(a1 + 77) == -1 && *(_WORD *)(a1 + 12) == 0 )
        return sub_800C1F38(a1);
      sub_80026A04(a1);
      result = *(unsigned __int16 *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
        *(_WORD *)(a1 + 12) = result;
      return result;
    case 7:
      return sub_800E5B9C(a1);
    default:
      return sub_800E5BFC(a1);
  }
}

