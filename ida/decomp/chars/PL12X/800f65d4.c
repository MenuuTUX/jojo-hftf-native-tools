// sub_800F65D4
int __fastcall sub_800F65D4(int a1)
{
  int v1; // $s0
  int v2; // $s1
  int result; // $v0
  int v4; // $v1
  int v5; // $v1
  int v6; // $a0
  char v7; // $v1
  char v8; // $v1
  char v9; // $v1

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 507) == 2 && *(_WORD *)(a1 + 110) == 35 )
    return sub_800AF7EC(a1);
  v4 = *(unsigned __int8 *)(a1 + 8);
  if ( v4 == 3 )
  {
    sub_800F7778(a1);
    if ( *(_DWORD *)(v2 + 116) == 0 )
    {
      ++*(_BYTE *)(v1 + 8);
      sub_800268BC(v1, (int)off_801006D0[0]);
    }
    return sub_80026A04(v1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 4u )
  {
    if ( v4 != 1 )
    {
      if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
      {
        sub_800F7778(a1);
        if ( *(int *)(v2 + 116) < 0 )
        {
          v7 = *(_BYTE *)(v1 + 8);
          *(_BYTE *)(v1 + 176) = -125;
          *(_WORD *)(v1 + 240) = 31;
          *(_WORD *)(v1 + 238) = 31;
          *(_BYTE *)(v1 + 185) = 0;
          *(_BYTE *)(v1 + 8) = v7 + 1;
          sub_800B4AD0(v1, 0xBu);
        }
        return sub_80026A04(v1);
      }
      if ( *(_BYTE *)(a1 + 8) != 0 )
        goto LABEL_35;
      if ( *(_BYTE *)(a1 + 507) != 2 )
      {
        *(_BYTE *)(a1 + 8) = 1;
        return sub_800268BC(a1, (int)off_801006C0);
      }
      v5 = *(_DWORD *)(a1 + 124);
      *(_BYTE *)(a1 + 8) = 0x80;
      if ( v5 > 0 )
        *(_DWORD *)(a1 + 124) = -32768;
      return sub_800B4AD0(a1, 0xBu);
    }
    if ( *(char *)(v2 + 77) == -1 && *(_WORD *)(v2 + 12) == 0 && *(__int16 *)(v2 + 110) >= 36 )
    {
      *(_BYTE *)(a1 + 8) = -127;
      return sub_800B4AD0(a1, 0xBu);
    }
    if ( *(_BYTE *)(v2 + 506) != 8 )
      return sub_800AF7EC(a1);
    sub_800F7778(a1);
    v6 = v1;
    if ( *(int *)(v2 + 116) <= 0 )
      return sub_80026A04(v1);
LABEL_26:
    ++*(_BYTE *)(v1 + 8);
    sub_800B4AD0(v6, 0xAu);
    return sub_80026A04(v1);
  }
  if ( v4 == 5 )
  {
    sub_800F7778(a1);
    if ( *(int *)(v2 + 116) < 0 )
    {
      *(_BYTE *)(v1 + 185) = 1;
      v8 = *(_BYTE *)(v1 + 186);
      ++*(_BYTE *)(v1 + 8);
      *(_BYTE *)(v1 + 176) = v8;
      sub_800B4AD0(v1, 0xBu);
    }
    return sub_80026A04(v1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 5u )
  {
    sub_800F7778(a1);
    v6 = v1;
    if ( *(_DWORD *)(v2 + 116) == 0 )
      return sub_80026A04(v1);
    goto LABEL_26;
  }
  if ( v4 == 128 )
  {
    sub_800B428C((_DWORD *)a1);
  }
  else
  {
    if ( v4 != 129 )
    {
LABEL_35:
      if ( *(_BYTE *)(v2 + 506) != 8 )
      {
        v9 = *(_BYTE *)(a1 + 186);
        *(_WORD *)(a1 + 240) = 63;
        *(_WORD *)(a1 + 238) = 63;
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 176) = v9;
        return sub_800B2744(a1);
      }
      *(_WORD *)(a1 + 238) = *(_WORD *)(v2 + 238);
      *(_WORD *)(a1 + 240) = *(_WORD *)(v2 + 240);
      sub_800F7778(a1);
      return sub_80026A04(v1);
    }
    sub_800F7778(a1);
  }
  sub_80026A04(v1);
  result = sub_800B2738(v1);
  a1 = v1;
  if ( result == 0 )
    return result;
  *(_BYTE *)(v1 + 176) = *(_BYTE *)(v1 + 186);
  return sub_800B2744(a1);
}

