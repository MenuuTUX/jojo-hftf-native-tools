// sub_800FA110
int __fastcall sub_800FA110(int a1)
{
  int v2; // $v1
  int v3; // $s3
  int result; // $v0
  char v5; // $v1
  int v6; // $v0
  int v7; // $v1
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  char v11; // $s1
  char *v12; // $s0
  int v13; // $v0
  char v14; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    result = *(char *)(a1 + 78);
    if ( *(_BYTE *)(a1 + 78) == 0 )
      return result;
    v7 = *(unsigned __int8 *)(a1 + 507);
    ++*(_BYTE *)(a1 + 8);
    if ( v7 != 0 )
    {
      *(_WORD *)(a1 + 12) = 16;
      *(_WORD *)(a1 + 14) = 16;
    }
    if ( *(_BYTE *)(a1 + 518) == 9 )
    {
      v8 = SLOWORD(dword_800FFC5C[*(unsigned __int8 *)(a1 + 519) + 3]) << 8;
      v9 = *(unsigned __int8 *)(a1 + 519) + 3;
    }
    else
    {
      v8 = SLOWORD(dword_800FFC5C[*(unsigned __int8 *)(a1 + 519) + 6]) << 8;
      v9 = *(unsigned __int8 *)(a1 + 519) + 6;
    }
    *(_DWORD *)(a1 + 112) = v8;
    *(_DWORD *)(a1 + 120) = SHIWORD(dword_800FFC5C[v9]) << 8;
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      v10 = -*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 120) = v10;
    }
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    sub_80024104(a1, 275);
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 8) < 2u )
    {
      result = 63;
      if ( *(_BYTE *)(a1 + 8) == 0 )
      {
        v5 = *(_BYTE *)(a1 + 186);
        *(_WORD *)(a1 + 238) = 63;
        *(_WORD *)(a1 + 240) = 63;
        v6 = *(unsigned __int8 *)(a1 + 519);
        *(_BYTE *)(a1 + 8) = 1;
        *(_BYTE *)(a1 + 184) = 0;
        *(_BYTE *)(a1 + 176) = v5;
        sub_800268BC(a1, (int)off_80102E4C[v6]);
        sub_800BB2A4(a1, 52);
        return sub_800BB30C(a1);
      }
      return result;
    }
    result = 3;
    if ( v2 != 2 )
    {
      if ( v2 == 3 )
      {
        sub_80026A04(a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
        {
          result = sub_800C1F38(a1);
          *(_WORD *)(a1 + 744) = 0;
          *(_WORD *)(a1 + 758) = 0;
          *(_WORD *)(a1 + 772) = 0;
        }
      }
      return result;
    }
  }
  sub_800BB648((_DWORD *)a1);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    v11 = *(_BYTE *)(a1 + 77) - 1;
    v12 = &asc_800FFC48[2 * v11 + 4];
    sub_800FE7EC(a1, 0, (unsigned __int8)*v12);
    sub_800BB2A4(a1, v12[1] + 52);
    *(_BYTE *)(a1 + 77) = 0;
    if ( (v11 & 1) != 0 )
      sub_80024104(a1, 275);
  }
  if ( *(_WORD *)(a1 + 14) != 0
    && ((unsigned __int8)*(_WORD *)(v3 + 460) & (unsigned __int8)~*(_BYTE *)(v3 + 462) & 0xB0) != 0 )
  {
    --*(_WORD *)(a1 + 14);
    *(_WORD *)(a1 + 12) = 12;
  }
  v13 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v13;
  result = v13 << 16;
  if ( result == 0 )
  {
    v14 = *(_BYTE *)(a1 + 8);
    *(_BYTE *)(a1 + 543) = 1;
    *(_BYTE *)(a1 + 8) = v14 + 1;
    return sub_800268BC(a1, (int)off_80102E4C[*(unsigned __int8 *)(a1 + 519) + 3]);
  }
  return result;
}

