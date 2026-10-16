// sub_800E3E78
int __fastcall sub_800E3E78(int a1)
{
  int v2; // $s1
  unsigned int v3; // $v1
  int v4; // $s3
  int result; // $v0
  __int16 v6; // $v0
  __int16 v7; // $v0
  int v8; // $v1
  int v9; // $v0
  __int16 v10; // $v0
  char v11; // $a2
  int v12; // $v1
  __int16 v13; // $v0
  char v14; // $a2
  int v15; // $v0
  int v16; // $v1
  __int16 v17; // $v1
  __int16 v18; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 7);
  v4 = *(_DWORD *)(v2 + 304);
  result = v3 < 2;
  if ( v3 == 1 )
    goto LABEL_12;
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return result;
    v6 = *(_WORD *)(a1 + 132);
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 12) = 0;
    *(_WORD *)(a1 + 30) = v6;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    v7 = *(_WORD *)(v2 + 110);
    *(_WORD *)(a1 + 12) = 3;
    v8 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 110) = v7 + 64;
    *(_DWORD *)(a1 + 116) = dword_800E68E8;
    *(_DWORD *)(a1 + 124) = dword_800E68EC;
    if ( v8 != 0 )
    {
      *(_DWORD *)(a1 + 112) = dword_800E68E0;
      v9 = dword_800E68E4;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = -dword_800E68E0;
      v9 = -dword_800E68E4;
    }
    *(_DWORD *)(a1 + 120) = v9;
    sub_800BB2A4(a1, 41);
    sub_800268BC(a1, off_800EC254);
LABEL_12:
    sub_80026A04(a1);
    result = 3;
    if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 )
    {
      v10 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v10;
      if ( v10 == -1 )
      {
        v11 = *(_BYTE *)(a1 + 50);
        *(_WORD *)(a1 + 12) = 3;
        sub_800C9608(a1, 8, v11 + 2);
      }
      sub_800B428C((_DWORD *)a1);
      result = 1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        ++*(_BYTE *)(a1 + 7);
        sub_80024104(a1, 290);
        *(_BYTE *)(a1 + 77) = 0;
        v12 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 116) = dword_800E68F8;
        *(_DWORD *)(a1 + 124) = dword_800E68FC;
        if ( v12 != 0 )
        {
          *(_DWORD *)(a1 + 112) = dword_800E68F0;
          result = dword_800E68F4;
        }
        else
        {
          *(_DWORD *)(a1 + 112) = -dword_800E68F0;
          result = -dword_800E68F4;
        }
        *(_DWORD *)(a1 + 120) = result;
      }
      return result;
    }
LABEL_21:
    *(_BYTE *)(a1 + 7) = 3;
    *(_WORD *)(a1 + 256) = 0;
    return result;
  }
  result = 3;
  if ( v3 != 2 )
  {
    if ( v3 == 3 )
    {
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        --*(_WORD *)(a1 + 12);
        sub_80029714((unsigned __int8 *)v2, 0xBu, 2);
      }
      sub_80026A04(a1);
      v16 = *(char *)(a1 + 77);
      result = -1;
      *(_WORD *)(a1 + 256) = 0;
      if ( v16 == -1 )
      {
        *(_BYTE *)(a1 + 1) = (byte_80066C60 & 1) == 0;
        v17 = *(_WORD *)(a1 + 238) - 7;
        v18 = *(_WORD *)(a1 + 240) + 7;
        *(_WORD *)(a1 + 240) = v18;
        *(_WORD *)(a1 + 238) = v17;
        if ( v18 >= 128 )
          *(_WORD *)(a1 + 240) = 127;
        result = 63;
        if ( *(__int16 *)(a1 + 238) < 0 )
        {
          *(_BYTE *)a1 = 0;
          *(_BYTE *)(a1 + 1) = 0;
          *(_BYTE *)(a1 + 517) = 0;
          *(_BYTE *)(v2 + 517) = 0;
          *(_WORD *)(a1 + 238) = 63;
          *(_WORD *)(a1 + 240) = 63;
          *(_BYTE *)(v4 + 32) = 0;
        }
      }
    }
    return result;
  }
  sub_80026A04(a1);
  result = 3;
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
    goto LABEL_21;
  if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 < 2 && *(_BYTE *)(v2 + 543) == 0 )
  {
    sub_8002B450(6, 3);
    *(_WORD *)(a1 + 12) = 12;
    if ( byte_80066CA2 == 0 )
    {
      *(_BYTE *)(v2 + 543) = 1;
      *(_BYTE *)(v2 + 263) = -76;
    }
  }
  else if ( *(_BYTE *)(a1 + 77) != 2 )
  {
    v13 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v13;
    if ( v13 == -1 )
    {
      v14 = *(_BYTE *)(a1 + 50);
      *(_WORD *)(a1 + 12) = 3;
      sub_800C9608(a1, 8, v14 + 2);
    }
    return sub_800B428C((_DWORD *)a1);
  }
  v15 = *(unsigned __int8 *)(a1 + 7);
  *(_BYTE *)(a1 + 77) = 0;
  result = v15 + 1;
  *(_BYTE *)(a1 + 7) = result;
  return result;
}

