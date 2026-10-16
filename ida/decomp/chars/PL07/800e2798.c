// sub_800E2798
int __fastcall sub_800E2798(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $v0
  char v5; // $v0
  char v6; // $a0
  char v7; // $v0
  int v8; // $v0
  char v9; // $v0
  int v10; // $v1
  __int16 v11; // $v0
  int v12; // $v1
  int v13; // $v0
  int v14; // $a0
  int v15; // $v1
  int v16; // $a1
  int v17; // $v0
  bool v18; // dc
  int v19; // $v0
  int *v20; // $v1
  char v21; // $v0
  int v22; // $v1
  int v23; // $v1
  int v24; // $v1
  __int16 v25; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      sub_800268BC(a1, off_800E8A78);
      v4 = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(a1 + 11) = v4;
      *(_BYTE *)(v2 + 11) = v4;
      v5 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 8) = 0;
      *(_DWORD *)(a1 + 264) = 0;
      *(_BYTE *)(a1 + 7) = v5 + 1;
      goto LABEL_3;
    case 1:
LABEL_3:
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        v6 = *(_BYTE *)(a1 + 310);
        v7 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v7 + 1;
        v8 = sub_80025548(v6 + 4, 0, 9);
        if ( v8 != 0 )
          *(_DWORD *)(v8 + 128) = a1;
        *(_BYTE *)(a1 + 604) = 90;
        *(_BYTE *)(a1 + 603) = 4;
        return 4;
      }
      return result;
    case 2:
      sub_80026A04(a1);
      if ( *(_DWORD *)(a1 + 264) != 0 )
      {
        *(_WORD *)(a1 + 12) = 12;
        v9 = *(_BYTE *)(a1 + 7);
        v10 = *(char *)(a1 + 310);
        *(_BYTE *)(a1 + 604) = 0;
        *(_BYTE *)(a1 + 603) = 0;
        *(_BYTE *)(a1 + 7) = v9 + 2;
        if ( v10 != 0 )
          v11 = 32;
        else
          v11 = 8;
        *(_WORD *)(a1 + 30) = v11;
        sub_800BB2A4(a1, 47);
        sub_800268BC(a1, (int)off_800E8AF0);
        *(_BYTE *)(a1 + 263) = 20;
        v12 = *(char *)(a1 + 310) << 7;
        v13 = *((unsigned __int8 *)dword_800EDF1C + v12);
        if ( *((_BYTE *)dword_800EDF1C + v12) == 0 )
        {
LABEL_15:
          *((_BYTE *)&dword_800EDF1C[32 * *(char *)(a1 + 310)] + SLOBYTE(dword_800EDF1C[32 * *(char *)(a1 + 310)]) + 1) = *(_BYTE *)(a1 + 337);
          v20 = &dword_800EDF1C[32 * *(char *)(a1 + 310)];
          result = *(unsigned __int8 *)v20 + 1;
          *(_BYTE *)v20 = result;
          return result;
        }
        v14 = 0;
        v15 = v12 + 1;
        v16 = v13;
        v17 = 0;
        while ( 1 )
        {
          v18 = *((unsigned __int8 *)dword_800EDF1C + (v17 >> 24) + v15) == *(unsigned __int8 *)(a1 + 337);
          v19 = v14 + 1;
          if ( v18 )
            break;
          ++v14;
          v18 = (char)v19 < v16;
          v17 = v19 << 24;
          if ( !v18 )
            goto LABEL_15;
        }
        *(_BYTE *)(a1 + 8) = 1;
        return 1;
      }
      else
      {
        result = 3;
        if ( *(_BYTE *)(a1 + 77) == 3 )
        {
          v21 = *(_BYTE *)(a1 + 7);
          v22 = *(char *)(a1 + 310);
          *(_BYTE *)(a1 + 77) = 0;
          *(_BYTE *)(a1 + 604) = 0;
          *(_BYTE *)(a1 + 603) = 0;
          *(_BYTE *)(a1 + 7) = v21 + 1;
          if ( v22 != 0 )
          {
            *(_WORD *)(a1 + 30) = 32;
            return 32;
          }
          else
          {
            *(_WORD *)(a1 + 30) = 8;
            return 8;
          }
        }
      }
      return result;
    case 3:
      sub_80026A04(a1);
      v23 = *(char *)(a1 + 77);
      result = -1;
      if ( v23 == 1 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        v23 = *(char *)(a1 + 77);
      }
      if ( v23 == -1 )
        return sub_800C1F38(a1);
      return result;
    case 4:
      sub_80026A04(a1);
      result = -2146500608;
      if ( *(char *)(a1 + 77) == -1 )
      {
        sub_800268BC(a1, off_800E8AAC);
        v24 = *(unsigned __int8 *)(a1 + 8);
        --*(_BYTE *)(a1 + 7);
        if ( v24 != 0 )
          v25 = 285;
        else
          v25 = 281;
        return (int)sub_80024104(a1, v25);
      }
      return result;
    default:
      return result;
  }
}

