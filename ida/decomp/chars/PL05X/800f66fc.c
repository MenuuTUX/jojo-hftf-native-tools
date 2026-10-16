// sub_800F66FC
int __fastcall sub_800F66FC(int a1)
{
  int v2; // $s2
  int v3; // $v1
  int v4; // $s1
  unsigned __int8 v5; // $v0
  int v6; // $v0
  int v7; // $v0
  int v9; // $v1
  int v10; // $v0
  int v11; // $a0
  int v12; // $v0
  int v13; // $v1
  __int16 v14; // $v1
  int v15; // $v1
  __int16 v16; // $v0
  int *v17; // $a1
  int v18; // $v0
  int v19; // $a0
  int v20; // $v1
  __int16 v21; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 380);
  if ( v3 == 3 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 8) = 4;
      *(_BYTE *)(a1 + 543) = 1;
    }
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) >= 4u )
  {
    if ( v3 == 128 )
      goto LABEL_40;
    if ( *(unsigned __int8 *)(a1 + 8) >= 0x81u )
    {
      if ( v3 == 129 )
      {
        v19 = *(__int16 *)(a1 + 114);
        *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
        if ( (v19 <= 0 || *(__int16 *)(a1 + 106) < *(__int16 *)(v4 + 106) - 24)
          && (v19 >= 0 || *(__int16 *)(v4 + 106) + 24 < *(__int16 *)(a1 + 106)) )
        {
          return sub_80026A04(a1);
        }
        v20 = *(__int16 *)(a1 + 114);
        *(_BYTE *)(a1 + 8) = 3;
        if ( v20 <= 0 )
          v21 = *(_WORD *)(v4 + 106) + 24;
        else
          v21 = *(_WORD *)(v4 + 106) - 24;
        *(_WORD *)(a1 + 106) = v21;
LABEL_52:
        v17 = (int *)off_800FF7AC;
LABEL_53:
        sub_800268BC(a1, (int)v17);
        return sub_80026A04(a1);
      }
    }
    else if ( v3 == 4 )
    {
      v15 = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(a1 + 8) = 5;
      *(_BYTE *)(a1 + 597) = 0;
      *(_WORD *)(a1 + 110) = 35;
      if ( v15 != 0 )
        v16 = *(_WORD *)(v4 + 106) - 160;
      else
        v16 = *(_WORD *)(v4 + 106) + 160;
      *(_WORD *)(a1 + 106) = v16;
      v17 = (int *)off_800FF684;
      goto LABEL_53;
    }
    if ( *(_BYTE *)(v2 + 543) == 0 )
      return sub_80026A04(a1);
    *(_BYTE *)(a1 + 543) = 1;
    return sub_800AF7EC(a1);
  }
  if ( v3 == 1 )
    goto LABEL_12;
  if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    v9 = *(unsigned __int8 *)(a1 + 11);
    ++*(_WORD *)(a1 + 12);
    if ( v9 != 0 )
      v10 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
    else
      v10 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = v10;
    v11 = *(_DWORD *)(a1 + 116);
    v12 = v11 + *(_DWORD *)(a1 + 124);
    *(_DWORD *)(a1 + 108) += v11;
    *(_DWORD *)(a1 + 116) = v12;
    if ( v12 > 0 )
      return sub_80026A04(a1);
    v13 = *(unsigned __int8 *)(a1 + 11);
    ++*(_BYTE *)(a1 + 8);
    if ( v13 != 0 )
      v14 = *(_WORD *)(v4 + 106) - *((char *)dword_800FF108 + 2 * *(char *)(v4 + 311));
    else
      v14 = *(_WORD *)(v4 + 106) + *((char *)dword_800FF108 + 2 * *(char *)(v4 + 311));
    *(_WORD *)(a1 + 106) = v14;
    *(_WORD *)(a1 + 110) = *(_WORD *)(v4 + 110) + *((char *)dword_800FF108 + 2 * *(char *)(v4 + 311) + 1);
    sub_80024104(a1, 290);
    goto LABEL_52;
  }
  *(_BYTE *)(a1 + 8) = 1;
  *(_WORD *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(v2 + 543) = 0;
  sub_800268BC(a1, off_800FF7D0);
LABEL_12:
  sub_800BB7BC(a1);
  if ( *(_BYTE *)(v2 + 543) == 0 )
    return sub_80026A04(a1);
  if ( *(_BYTE *)(v2 + 6) != 2 )
  {
    *(_BYTE *)(a1 + 597) = 0;
    return sub_800AF7EC(a1);
  }
  *(_BYTE *)(a1 + 597) = 1;
  if ( *(_BYTE *)(v4 + 311) == 5 )
    v5 = 0x80;
  else
    v5 = *(_BYTE *)(a1 + 8) + 1;
  *(_BYTE *)(a1 + 8) = v5;
  if ( v5 == 128 )
  {
LABEL_40:
    if ( *(_BYTE *)(v2 + 543) != 0 )
    {
      *(_BYTE *)(a1 + 543) = 0;
      *(_BYTE *)(v2 + 543) = 0;
      ++*(_BYTE *)(a1 + 8);
      v18 = 0x40000;
      if ( *(__int16 *)(a1 + 106) >= *(__int16 *)(v4 + 106) )
        v18 = -262144;
      *(_DWORD *)(a1 + 112) = v18;
      v17 = (int *)off_800FF6A4;
      goto LABEL_53;
    }
    return sub_80026A04(a1);
  }
  if ( *(_BYTE *)(a1 + 507) != 0 )
    v6 = 3 * *(char *)(v4 + 311) + 1;
  else
    v6 = 3 * *(char *)(v4 + 311);
  *(_DWORD *)(a1 + 112) = *((__int16 *)dword_800FF06C + v6) << 12;
  v7 = *((__int16 *)&dword_800FF06C[1] + 3 * *(char *)(v4 + 311));
  *(_DWORD *)(a1 + 124) = -24576;
  *(_DWORD *)(a1 + 116) = v7 << 12;
  return sub_800B4AD0(a1, 0xAu);
}

