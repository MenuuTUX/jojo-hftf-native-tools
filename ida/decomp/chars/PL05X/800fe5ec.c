// sub_800FE5EC
int __fastcall sub_800FE5EC(int a1)
{
  int v2; // $s1
  unsigned __int8 v3; // $v0
  char v4; // $v0
  char v5; // $v0
  __int16 v6; // $v0
  int v7; // $v1
  int v8; // $v1
  __int16 v9; // $v0
  char v10; // $v0
  __int16 v11; // $v1
  int v12; // $v1
  __int16 v13; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 376);
  switch ( *(_BYTE *)(a1 + 6) )
  {
    case 0:
      if ( (*(_BYTE *)(v2 + 78) & 0xF0) == 0x20 )
        *(_BYTE *)(a1 + 6) = 1;
      if ( (*(_BYTE *)(v2 + 78) & 0xF0) == 0x30 )
        *(_BYTE *)(a1 + 6) = 3;
      v3 = *((_BYTE *)&dword_800FF66C + (*(_BYTE *)(v2 + 78) & 0xF));
      *(_WORD *)(a1 + 12) = 0;
      *(_BYTE *)(a1 + 8) = v3;
      *(_WORD *)(a1 + 110) = v3;
      break;
    case 1:
      v4 = *(_BYTE *)(a1 + 6);
      *(_WORD *)(a1 + 14) = 7;
      *(_BYTE *)(a1 + 6) = v4 + 1;
      v5 = *(_BYTE *)(v2 + 11);
      *(_BYTE *)(a1 + 11) = v5;
      if ( v5 != 0 )
        v6 = *(_WORD *)(v2 + 106) + 34;
      else
        v6 = *(_WORD *)(v2 + 106) - 34;
      *(_WORD *)(a1 + 114) = v6;
      *(_WORD *)(a1 + 118) = *(unsigned __int8 *)(a1 + 8) + *(_WORD *)(v2 + 110);
      goto LABEL_11;
    case 2:
LABEL_11:
      if ( (*(_WORD *)(a1 + 12) & 1) == 0 )
      {
        v7 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 1, 9);
        if ( v7 != 0 )
        {
          *(_DWORD *)(v7 + 128) = v2;
          *(_BYTE *)(v7 + 4) = 1;
          *(_BYTE *)(v7 + 11) = *(_BYTE *)(a1 + 11);
          *(_WORD *)(v7 + 106) = *(_WORD *)(a1 + 114);
          *(_WORD *)(v7 + 110) = *(_WORD *)(a1 + 118);
        }
        v8 = *(unsigned __int8 *)(a1 + 11);
        --*(_WORD *)(a1 + 14);
        if ( v8 != 0 )
          v9 = *(_WORD *)(a1 + 114) - 20;
        else
          v9 = *(_WORD *)(a1 + 114) + 20;
        *(_WORD *)(a1 + 114) = v9;
        if ( *(_WORD *)(a1 + 14) == 0 )
          *(_BYTE *)(a1 + 6) = 0;
      }
      break;
    case 3:
      v10 = *(_BYTE *)(a1 + 6);
      *(_WORD *)(a1 + 14) = 0;
      *(_BYTE *)(a1 + 6) = v10 + 1;
      *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
      goto LABEL_20;
    case 4:
LABEL_20:
      if ( (*(_WORD *)(a1 + 12) & 1) == 0 )
      {
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v11 = *(_WORD *)(v2 + 106) - *((char *)dword_800FF664 + 2 * *(__int16 *)(a1 + 14));
        else
          v11 = *(_WORD *)(v2 + 106) + *((char *)dword_800FF664 + 2 * *(__int16 *)(a1 + 14));
        *(_WORD *)(a1 + 114) = v11;
        *(_WORD *)(a1 + 118) = *((char *)dword_800FF664 + 2 * *(__int16 *)(a1 + 14) + 1)
                             + *(_WORD *)(v2 + 110)
                             + *(unsigned __int8 *)(a1 + 8);
        v12 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 1, 9);
        if ( v12 != 0 )
        {
          *(_DWORD *)(v12 + 128) = v2;
          *(_BYTE *)(v12 + 4) = 1;
          *(_BYTE *)(v12 + 11) = *(_BYTE *)(a1 + 11);
          *(_WORD *)(v12 + 106) = *(_WORD *)(a1 + 114);
          *(_WORD *)(v12 + 110) = *(_WORD *)(a1 + 118);
        }
        v13 = *(_WORD *)(a1 + 14) + 1;
        *(_WORD *)(a1 + 14) = v13;
        if ( v13 >= 4 )
          *(_BYTE *)(a1 + 6) = 0;
      }
      break;
    default:
      break;
  }
  result = *(unsigned __int16 *)(a1 + 12) + 1;
  *(_WORD *)(a1 + 12) = result;
  return result;
}

