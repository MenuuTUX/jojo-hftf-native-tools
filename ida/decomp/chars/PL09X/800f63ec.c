// sub_800F63EC
int __fastcall sub_800F63EC(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v1
  int v5; // $v1
  int v6; // $v1
  char v7; // $v0
  int v8; // $v0
  __int16 v9; // $v0
  __int16 v10; // $v1
  int v11; // $a0
  __int16 v12; // $v0
  __int16 v13; // $a0
  char v14; // $v0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 380);
  result = 2;
  if ( (unsigned __int16)(*(_WORD *)(v2 + 106) + 576) - *(unsigned __int16 *)(a1 + 106) >= 1153 )
    goto LABEL_28;
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      v12 = *(_WORD *)(a1 + 106);
      v13 = *(_WORD *)(a1 + 114);
      --*(_WORD *)(a1 + 12);
      *(_BYTE *)(a1 + 8) = 0;
      *(_WORD *)(a1 + 106) = v12 + v13;
      goto LABEL_24;
    }
    if ( sub_800F9F10(a1) != 0 )
    {
      *(_WORD *)(a1 + 12) = 40;
      v4 = *(unsigned __int8 *)(a1 + 11);
      *(_WORD *)(a1 + 114) = -*(_WORD *)(a1 + 114);
      *(_BYTE *)(a1 + 11) = v4 == 0;
      goto LABEL_24;
    }
    v5 = *(unsigned __int16 *)(a1 + 106);
    if ( (unsigned __int16)(*(_WORD *)(v2 + 106) + 96) - v5 >= 192 || *(__int16 *)(v2 + 110) < 36 )
    {
      if ( *(__int16 *)(a1 + 106) >= *(__int16 *)(v2 + 106) )
      {
        LOBYTE(v8) = *((_BYTE *)&loc_800F4830 + *(unsigned __int8 *)(a1 + 4));
        *(_BYTE *)(a1 + 11) = 0;
        *(_WORD *)(a1 + 14) = 0;
        LOWORD(v8) = (char)v8;
      }
      else
      {
        v6 = *(unsigned __int8 *)(a1 + 4);
        *(_WORD *)(a1 + 14) = 0;
        v7 = *((_BYTE *)&loc_800F4830 + v6);
        *(_BYTE *)(a1 + 11) = 1;
        v8 = -v7;
      }
      *(_WORD *)(a1 + 114) = v8;
      if ( *(unsigned __int8 *)(a1 + 11) != *(unsigned __int8 *)(v2 + 11) )
      {
        *(_BYTE *)(a1 + 8) = 1;
        goto LABEL_24;
      }
      v9 = *(_WORD *)(a1 + 106);
      v10 = *(_WORD *)(a1 + 114);
      v11 = *(__int16 *)(a1 + 14);
      *(_BYTE *)(a1 + 8) = 0;
      *(_WORD *)(a1 + 106) = v9 + v10;
      if ( v11 != 0 )
      {
        *(_WORD *)(a1 + 14) = 0;
        goto LABEL_21;
      }
    }
    else if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      *(_WORD *)(a1 + 106) = v5 + *(_WORD *)(a1 + 114);
      if ( *(_WORD *)(a1 + 14) == 0 )
      {
        ++*(_WORD *)(a1 + 14);
LABEL_21:
        sub_800F9EB0(a1);
      }
    }
LABEL_24:
    if ( *(_BYTE *)(a1 + 313) != 0 || (result = BYTE1(dword_80066CA8), BYTE1(dword_80066CA8) != 0) )
    {
      v14 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 50) = 12;
      *(_BYTE *)(a1 + 7) = v14 + 1;
      return sub_800268BC(a1, (int)off_800FCAA8);
    }
    return result;
  }
  result = -1;
  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    result = 2;
    if ( *(char *)(a1 + 77) == -1 )
LABEL_28:
      *(_BYTE *)(a1 + 5) = 2;
  }
  return result;
}

