// sub_800E00F4
int __fastcall sub_800E00F4(int a1)
{
  int result; // $v0
  char v3; // $v0
  char v4; // $v0
  int v5; // $v0
  __int16 v6; // $v1
  int v7; // $v0
  int v8; // $v1
  int v9; // $v0
  int v10; // $a0
  int v11; // $v1
  int v12; // $a1
  int v13; // $v0
  bool v14; // dc
  int v15; // $v0
  int *v16; // $v1
  char v17; // $v0
  __int16 v18; // $v1
  int *v19; // $a1
  int v20; // $v1
  __int16 v21; // $a1

  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      v3 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 8) = 0;
      *(_DWORD *)(a1 + 264) = 0;
      *(_BYTE *)(a1 + 7) = v3 + 1;
      sub_800268BC(a1, off_800E4074);
      goto LABEL_3;
    case 1:
LABEL_3:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        v4 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v4 + 1;
        sub_80024104(a1, 290);
        v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 14);
        if ( v5 != 0 )
          *(_DWORD *)(v5 + 128) = a1;
        *(_BYTE *)(a1 + 604) = 90;
        *(_BYTE *)(a1 + 603) = 4;
        return 4;
      }
      return result;
    case 2:
      sub_80026A04(a1);
      if ( *(_DWORD *)(a1 + 264) != 0 )
      {
        v6 = *(_WORD *)(a1 + 132);
        *(_BYTE *)(a1 + 7) = 4;
        *(_BYTE *)(a1 + 604) = 0;
        *(_BYTE *)(a1 + 603) = 0;
        *(_BYTE *)(a1 + 263) = 20;
        *(_WORD *)(a1 + 30) = v6;
        sub_800BB2A4(a1, 23);
        sub_800268BC(a1, (int)off_800E4078);
        v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 12);
        if ( v7 != 0 )
          *(_DWORD *)(v7 + 128) = a1;
        v8 = *(char *)(a1 + 310) << 7;
        v9 = *((unsigned __int8 *)dword_800E6F18 + v8);
        if ( *((_BYTE *)dword_800E6F18 + v8) == 0 )
        {
LABEL_14:
          *((_BYTE *)&dword_800E6F18[32 * *(char *)(a1 + 310)] + SLOBYTE(dword_800E6F18[32 * *(char *)(a1 + 310)]) + 1) = *(_BYTE *)(a1 + 337);
          v16 = &dword_800E6F18[32 * *(char *)(a1 + 310)];
          result = *(unsigned __int8 *)v16 + 1;
          *(_BYTE *)v16 = result;
          return result;
        }
        v10 = 0;
        v11 = v8 + 1;
        v12 = v9;
        v13 = 0;
        while ( 1 )
        {
          v14 = *((unsigned __int8 *)dword_800E6F18 + (v13 >> 24) + v11) == *(unsigned __int8 *)(a1 + 337);
          v15 = v10 + 1;
          if ( v14 )
            break;
          ++v10;
          v14 = (char)v15 < v12;
          v13 = v15 << 24;
          if ( !v14 )
            goto LABEL_14;
        }
        *(_BYTE *)(a1 + 8) = 1;
        return 1;
      }
      else
      {
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
        {
          v17 = *(_BYTE *)(a1 + 7);
          v18 = *(_WORD *)(a1 + 132);
          *(_BYTE *)(a1 + 77) = 0;
          *(_BYTE *)(a1 + 604) = 0;
          *(_BYTE *)(a1 + 603) = 0;
          *(_BYTE *)(a1 + 7) = v17 + 1;
          *(_WORD *)(a1 + 30) = v18;
          v19 = (int *)off_800E407C;
          return sub_800268BC(a1, (int)v19);
        }
      }
      return result;
    case 3:
    case 5:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      return result;
    case 4:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      v20 = *(unsigned __int8 *)(a1 + 8);
      ++*(_BYTE *)(a1 + 7);
      if ( v20 != 0 )
        v21 = 266;
      else
        v21 = 267;
      sub_80024104(a1, v21);
      v19 = (int *)off_800E4094;
      return sub_800268BC(a1, (int)v19);
    default:
      return result;
  }
}

