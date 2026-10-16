// sub_800F92B0
int __fastcall sub_800F92B0(int a1)
{
  __int16 v2; // $v0
  int v3; // $a0
  int v4; // $a1
  int v5; // $a0
  int v6; // $v1
  int v7; // $v0
  __int16 v8; // $v0
  char v9; // $a2
  char v10; // $v0
  int *v11; // $a1
  __int16 v12; // $v0
  char v13; // $a2
  char v14; // $v0
  __int16 v15; // $v0
  char v16; // $a2
  int v17; // $v0
  char v18; // $v0
  __int16 v19; // $v0
  char v20; // $a2

  v2 = *(char *)(a1 + 310);
  v3 = *(unsigned __int8 *)(a1 + 7);
  v4 = *(_DWORD *)(a1 + 368);
  *(_WORD *)(a1 + 30) = 24 * v2 + 224;
  switch ( v3 )
  {
    case 0:
      v5 = *(unsigned __int8 *)(a1 + 11);
      ++*(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 106) = *(_WORD *)(v4 + 106);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v4 + 110) + 80;
      *(_DWORD *)(a1 + 116) = dword_800FC128;
      v6 = dword_800FC12C;
      *(_WORD *)(a1 + 12) = 3;
      *(_DWORD *)(a1 + 124) = v6;
      if ( v5 != 0 )
      {
        *(_DWORD *)(a1 + 112) = dword_800FC120;
        v7 = dword_800FC124;
      }
      else
      {
        *(_DWORD *)(a1 + 112) = -dword_800FC120;
        v7 = -dword_800FC124;
      }
      *(_DWORD *)(a1 + 120) = v7;
      sub_800BB2A4(a1, 33);
      sub_800BB30C(a1);
      sub_800268BC(a1, off_80101A4C);
      goto LABEL_6;
    case 1:
LABEL_6:
      v8 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v8;
      if ( v8 == -1 )
      {
        v9 = *(_BYTE *)(a1 + 50);
        *(_WORD *)(a1 + 12) = 3;
        sub_800C9608(a1, 8, v9 + 2);
      }
      if ( *(_BYTE *)(a1 + 77) == 0 )
        return sub_80026A04(a1);
      ++*(_BYTE *)(a1 + 7);
      sub_80024104(a1, 290);
LABEL_10:
      if ( *(_BYTE *)(a1 + 77) != 2 && *(_BYTE *)(a1 + 313) == 0 )
        goto LABEL_29;
      v10 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 7) = v10 + 1;
      *(_DWORD *)(a1 + 116) = dword_800FC138;
      *(_DWORD *)(a1 + 124) = dword_800FC13C;
      sub_800BB2A4(a1, 34);
      v11 = (int *)off_80101A50;
      goto LABEL_20;
    case 2:
      goto LABEL_10;
    case 3:
      v12 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v12;
      if ( v12 == -1 )
      {
        v13 = *(_BYTE *)(a1 + 50);
        *(_WORD *)(a1 + 12) = 3;
        sub_800C9608(a1, 8, v13 + 2);
      }
      if ( *(_BYTE *)(a1 + 77) == 0 )
        return sub_80026A04(a1);
      ++*(_BYTE *)(a1 + 7);
      sub_80024104(a1, 290);
LABEL_17:
      if ( *(_BYTE *)(a1 + 77) != 2 && *(_BYTE *)(a1 + 313) == 0 )
        goto LABEL_29;
      v14 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 7) = v14 + 1;
      *(_DWORD *)(a1 + 116) = dword_800FC148;
      *(_DWORD *)(a1 + 124) = dword_800FC14C;
      sub_800BB2A4(a1, 32);
      v11 = (int *)off_80101A48;
LABEL_20:
      sub_800268BC(a1, (int)v11);
      break;
    case 4:
      goto LABEL_17;
    case 5:
      v15 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v15;
      if ( v15 == -1 )
      {
        v16 = *(_BYTE *)(a1 + 50);
        *(_WORD *)(a1 + 12) = 3;
        sub_800C9608(a1, 8, v16 + 2);
      }
      if ( *(_BYTE *)(a1 + 77) == 0 )
        return sub_80026A04(a1);
      ++*(_BYTE *)(a1 + 7);
      sub_80024104(a1, 290);
      v17 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 1);
      if ( v17 != 0 )
      {
        *(_DWORD *)(v17 + 128) = a1;
        *(_BYTE *)(v17 + 4) = 0;
      }
LABEL_26:
      if ( *(_BYTE *)(a1 + 77) == 2 || *(_BYTE *)(a1 + 313) != 0 )
      {
        v18 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v18 + 1;
      }
      else
      {
LABEL_29:
        v19 = *(_WORD *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v19;
        if ( v19 == -1 )
        {
          v20 = *(_BYTE *)(a1 + 50);
          *(_WORD *)(a1 + 12) = 3;
          sub_800C9608(a1, 8, v20 + 2);
        }
        sub_800B428C((_DWORD *)a1);
      }
      break;
    case 6:
      goto LABEL_26;
    case 7:
      if ( *(char *)(a1 + 77) == -1 )
        sub_800F9C5C(a1);
      return sub_80026A04(a1);
    default:
      return sub_80026A04(a1);
  }
  return sub_80026A04(a1);
}

