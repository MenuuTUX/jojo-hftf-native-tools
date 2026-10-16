// sub_800FA738
int __fastcall sub_800FA738(int a1)
{
  int v2; // $v1
  int v3; // $a2
  int v4; // $a0
  int v5; // $v1
  int v6; // $v0
  int v7; // $v1
  __int16 v8; // $v0
  int v9; // $v1
  char v10; // $a1
  int *v11; // $a1
  char v12; // $v1
  int v13; // $v0
  int v14; // $v1
  char v15; // $a1
  char v16; // $v1
  char v17; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 263) = 10;
    sub_80024104(a1, 279);
    v3 = *(unsigned __int8 *)(a1 + 11);
    v4 = *((_DWORD *)&loc_800F48A4 + 4 * *(unsigned __int8 *)(a1 + 519) + 1);
    v5 = *((_DWORD *)&loc_800F48A4 + 4 * *(unsigned __int8 *)(a1 + 519) + 2);
    v6 = *((_DWORD *)&loc_800F48A4 + 4 * *(unsigned __int8 *)(a1 + 519) + 3);
    *(_DWORD *)(a1 + 112) = *((_DWORD *)&loc_800F48A4 + 4 * *(unsigned __int8 *)(a1 + 519));
    *(_DWORD *)(a1 + 120) = v4;
    *(_DWORD *)(a1 + 116) = v5;
    *(_DWORD *)(a1 + 124) = v6;
    if ( v3 == 0 )
    {
      v7 = -*((_DWORD *)&loc_800F48A4 + 4 * *(unsigned __int8 *)(a1 + 519) + 1);
      *(_DWORD *)(a1 + 112) = -*((_DWORD *)&loc_800F48A4 + 4 * *(unsigned __int8 *)(a1 + 519));
      *(_DWORD *)(a1 + 120) = v7;
    }
    v8 = *(unsigned __int8 *)(a1 + 519);
    v9 = *(unsigned __int8 *)(a1 + 519);
    *(_DWORD *)(a1 + 264) = 0;
    *(_WORD *)(a1 + 12) = v8;
    if ( v9 != 0 )
      v10 = 35;
    else
      v10 = 37;
    sub_800BB2A4(a1, v10);
    sub_800BB30C(a1);
    v11 = (int *)off_80102214;
    goto LABEL_29;
  }
  switch ( v2 )
  {
    case 1:
      v12 = *(_BYTE *)(a1 + 78);
      if ( v12 != 0 )
      {
        *(_BYTE *)(a1 + 78) = v12 - 1;
        sub_800FB7E8(a1, 8, v12 - 1);
        sub_800FB7E8(a1, 8, *(_BYTE *)(a1 + 78) + 1);
        *(_BYTE *)(a1 + 78) = 0;
      }
      if ( *(_BYTE *)(a1 + 77) == 2 )
        ++*(_BYTE *)(a1 + 7);
      return sub_80026A04(a1);
    case 2:
      if ( *(_DWORD *)(a1 + 264) != 0 )
      {
        v13 = *(__int16 *)(a1 + 12);
        v14 = *(unsigned __int16 *)(a1 + 12);
        *(_DWORD *)(a1 + 264) = 0;
        if ( v13 != 0 )
        {
          *(_WORD *)(a1 + 12) = v14 - 1;
          if ( (v14 - 1) << 16 != 0 )
            v15 = 51;
          else
            v15 = 50;
          sub_800BB2A4(a1, v15);
        }
      }
      v16 = *(_BYTE *)(a1 + 78);
      if ( v16 != 0 )
      {
        *(_BYTE *)(a1 + 78) = v16 - 1;
        sub_800FB7E8(a1, 8, v16 - 1);
        sub_800FB7E8(a1, 8, *(_BYTE *)(a1 + 78) + 1);
        *(_BYTE *)(a1 + 78) = 0;
      }
      if ( *(_DWORD *)(a1 + 112) != 0 )
        sub_800B42D0((_DWORD *)a1);
      sub_800B42F4((_DWORD *)a1);
      if ( *(__int16 *)(a1 + 118) < 3 )
      {
        ++*(_BYTE *)(a1 + 7);
        v11 = (int *)off_80102218;
        goto LABEL_29;
      }
      break;
    case 3:
      sub_800B42F4((_DWORD *)a1);
      if ( *(__int16 *)(a1 + 110) >= 36 )
        return sub_80026A04(a1);
      v17 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 7) = v17 + 1;
      v11 = (int *)*(&off_8010219C + *(unsigned __int8 *)(a1 + 519) + 44);
LABEL_29:
      sub_800268BC(a1, (int)v11);
      return sub_80026A04(a1);
    default:
      if ( *(char *)(a1 + 77) == -1 )
        sub_800C1F38(a1);
      break;
  }
  return sub_80026A04(a1);
}

