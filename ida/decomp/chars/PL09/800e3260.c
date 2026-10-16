// sub_800E3260
int __fastcall sub_800E3260(int a1)
{
  int v1; // $v0
  int result; // $v0
  int *v4; // $a1
  unsigned int v5; // $a1
  int v6; // $v1
  char v7; // $v0
  __int16 v8; // $v1
  __int16 v9; // $v1
  __int16 v10; // $v0
  int v11; // $v0
  __int16 v12; // $a1
  __int16 v13; // $v1
  int v14; // $v0
  int v15; // $v1
  __int16 v16; // $v1

  if ( v1 - 48 >= *(__int16 *)(a1 + 122) )
  {
    *(_BYTE *)(a1 + 5) = 2;
    return 2;
  }
  if ( BYTE1(dword_80066CA8) != 0 && *(_BYTE *)(a1 + 7) != 3 )
  {
    *(_BYTE *)(a1 + 50) = 12;
    *(_BYTE *)(a1 + 7) = 3;
    v4 = (int *)off_800E72A8;
    return sub_800268BC(a1, (int)v4);
  }
  v5 = *(unsigned __int8 *)(a1 + 7);
  result = v5 < 2;
  if ( v5 == 1 )
  {
    v9 = *(_WORD *)(a1 + 118);
    v10 = *(_WORD *)(a1 + 238) + v9;
    *(_WORD *)(a1 + 238) = v10;
    if ( v9 == 1 )
    {
      if ( v10 == 95 )
        *(_WORD *)(a1 + 118) = -1;
    }
    else if ( v10 == 63 )
    {
      *(_WORD *)(a1 + 118) = 1;
    }
    v11 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v11;
    result = v11 << 16;
    if ( result != 0 )
      return result;
    ++*(_BYTE *)(a1 + 7);
    goto LABEL_30;
  }
  if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
  {
    result = 3;
    if ( v5 != 2 )
    {
      if ( v5 == 3 )
      {
        sub_80026A04(a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
          *(_BYTE *)(a1 + 5) = 2;
      }
      return result;
    }
LABEL_30:
    v12 = *(_WORD *)(a1 + 118);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    v13 = *(_WORD *)(a1 + 240) + v12;
    *(_WORD *)(a1 + 238) += v12;
    v14 = *(__int16 *)(a1 + 118);
    *(_WORD *)(a1 + 240) = v13;
    if ( v14 == 1 )
    {
      if ( *(_WORD *)(a1 + 238) == 95 )
        *(_WORD *)(a1 + 118) = -1;
    }
    else if ( *(_WORD *)(a1 + 238) == 63 )
    {
      *(_WORD *)(a1 + 118) = 1;
    }
    v15 = *(__int16 *)(a1 + 122);
    result = *(__int16 *)(a1 + 106) < v15;
    if ( *(__int16 *)(a1 + 106) >= v15 )
    {
      v16 = *(_WORD *)(a1 + 122);
      *(_WORD *)(a1 + 238) = 72;
      *(_BYTE *)(a1 + 7) = 0;
      *(_WORD *)(a1 + 240) = 124;
      *(_WORD *)(a1 + 106) = v16;
      sub_80024104(a1, 295);
      sub_800BB2A4(a1, 30);
      v4 = (int *)off_800E73BC;
      return sub_800268BC(a1, (int)v4);
    }
    return result;
  }
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    sub_80026A04(a1);
    v6 = *(char *)(a1 + 77);
    switch ( v6 )
    {
      case 1:
        *(_BYTE *)(a1 + 77) = 0;
        sub_80024104(a1, 302);
        return sub_800BB2A4(a1, 26);
      case 2:
        *(_BYTE *)(a1 + 77) = 0;
        return sub_800BB2A4(a1, 27);
      case 3:
        *(_BYTE *)(a1 + 77) = 0;
        return sub_800BB2A4(a1, 28);
      case 4:
        *(_BYTE *)(a1 + 77) = 0;
        return sub_800BB2A4(a1, 29);
      default:
        break;
    }
    result = 20;
    if ( v6 == -1 )
    {
      *(_WORD *)(a1 + 12) = 20;
      *(_DWORD *)(a1 + 112) = 0x80000;
      *(_WORD *)(a1 + 238) = 95;
      *(_WORD *)(a1 + 240) = 95;
      v7 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 118) = -1;
      v8 = *(_WORD *)(a1 + 106) - 301;
      *(_BYTE *)(a1 + 7) = v7 + 1;
      *(_WORD *)(a1 + 106) = v8;
      v4 = (int *)off_800E73AC;
      return sub_800268BC(a1, (int)v4);
    }
  }
  return result;
}

