// sub_800F8324
int __fastcall sub_800F8324(int a1)
{
  int v2; // $s1
  int result; // $v0
  __int16 v4; // $v0
  int v5; // $a0
  char v6; // $v0
  int v7; // $v1
  char v8; // $v1
  int v9; // $v1
  __int16 v10; // $v0
  int v11; // $v1
  __int16 v12; // $v0
  char v13; // $v1
  char v14; // $v0
  __int16 v15; // $v0
  char v16; // $v0
  int v17; // $v1
  __int16 v18; // $v1
  __int16 v19; // $a0
  int v20; // $v1
  __int16 v21; // $v0
  __int16 v22; // $v1
  int v23; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 515) != 0 )
  {
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      result = 1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        *(_BYTE *)(a1 + 7) = 1;
        *(_BYTE *)(a1 + 176) = -125;
        *(_BYTE *)(a1 + 77) = 0;
        return sub_800FD0D0(a1, 0, 3);
      }
      return result;
    }
    v4 = *(_WORD *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v4;
    if ( v4 == -1 )
    {
      *(_WORD *)(a1 + 14) = 3;
      sub_800BB2A4(a1, 59);
    }
    v5 = a1;
    if ( *(char *)(a1 + 77) != -1 )
    {
      sub_80026A04(a1);
      result = *(unsigned __int8 *)(a1 + 248) - 64;
      *(_BYTE *)(a1 + 248) = result;
      return result;
    }
    v6 = *(_BYTE *)(a1 + 186);
    *(_WORD *)(a1 + 182) = 0;
    *(_BYTE *)(a1 + 248) = 0;
LABEL_58:
    *(_BYTE *)(v5 + 176) = v6;
    return sub_800C1F38(v5);
  }
  if ( *(_BYTE *)(a1 + 7) != 5 && *(_BYTE *)(v2 + 6) == 1 )
    *(_BYTE *)(a1 + 7) = 5;
  sub_80026A04(a1);
  v7 = *(unsigned __int8 *)(a1 + 7);
  *(_BYTE *)(a1 + 248) -= 64;
  if ( v7 == 0 )
  {
    result = 1;
    if ( *(_BYTE *)(a1 + 77) != 1 )
      return result;
    sub_80024104(a1, 278);
    *(_BYTE *)(a1 + 507) = 2;
    *(_BYTE *)(v2 + 507) = 2;
    v8 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 18;
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 9) = 2;
    *(_BYTE *)(a1 + 7) = v8 + 1;
    sub_800FD0D0(a1, 0, 3);
    *(_BYTE *)(a1 + 176) = -125;
  }
  v9 = *(unsigned __int8 *)(a1 + 7);
  if ( v9 == 1 )
  {
    if ( *(_BYTE *)(a1 + 9) != 0 )
    {
      v10 = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v10;
      if ( v10 == -1 )
      {
        if ( *(_BYTE *)(a1 + 313) != 0 )
          --*(_BYTE *)(a1 + 9);
        *(_WORD *)(a1 + 14) = 3;
        sub_800BB2A4(a1, 59);
      }
    }
    v11 = *(unsigned __int8 *)(a1 + 519);
    if ( v11 == 2 )
    {
      v12 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v12;
      if ( v12 == -1 )
      {
        v13 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 12) = 22;
        *(_BYTE *)(a1 + 313) = 1;
        *(_BYTE *)(a1 + 9) = 0;
        *(_BYTE *)(a1 + 7) = v13 + 1;
      }
      else
      {
        sub_800B42D0((_DWORD *)a1);
      }
      goto LABEL_40;
    }
    if ( v11 == 8 )
    {
      if ( *(__int16 *)(a1 + 118) < 12 )
        goto LABEL_30;
    }
    else if ( *(__int16 *)(a1 + 118) >= -11 )
    {
LABEL_30:
      sub_800B428C((_DWORD *)a1);
      goto LABEL_40;
    }
    v14 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 22;
    *(_BYTE *)(a1 + 7) = v14 + 1;
    goto LABEL_40;
  }
  if ( v9 == 2 )
  {
    if ( *(_BYTE *)(a1 + 9) != 0 )
    {
      v15 = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v15;
      if ( v15 == -1 )
      {
        if ( *(_BYTE *)(a1 + 313) != 0 )
          --*(_BYTE *)(a1 + 9);
        *(_WORD *)(a1 + 14) = 3;
        sub_800BB2A4(a1, 59);
      }
    }
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result != -1 )
      return result;
    v16 = *(_BYTE *)(a1 + 7);
    *(_DWORD *)(a1 + 116) = -65536;
    *(_DWORD *)(a1 + 124) = 0;
    *(_BYTE *)(a1 + 7) = v16 + 1;
    sub_800268BC(a1, (int)off_80102798[0]);
  }
LABEL_40:
  v17 = *(unsigned __int8 *)(a1 + 7);
  if ( v17 == 3 )
  {
    if ( *(__int16 *)(a1 + 110) >= 36 )
      sub_800B42F4((_DWORD *)a1);
    else
      *(_WORD *)(a1 + 110) = 35;
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v18 = *(_WORD *)(v2 + 106);
    else
      v18 = *(_WORD *)(a1 + 106);
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v19 = *(_WORD *)(a1 + 106);
    else
      v19 = *(_WORD *)(v2 + 106);
    v20 = (__int16)(v19 - v18) >> 1;
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v21 = *(_WORD *)(a1 + 106) - v20;
    else
      v21 = *(_WORD *)(a1 + 106) + v20;
    *(_WORD *)(a1 + 106) = v21;
    result = 35;
    if ( (__int16)v20 < 2 )
    {
      *(_BYTE *)(a1 + 248) = 0;
      *(_WORD *)(a1 + 182) = 0;
      v22 = *(_WORD *)(v2 + 106);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 507) = 1;
      *(_WORD *)(a1 + 106) = v22;
      *(_BYTE *)(v2 + 507) = 1;
      ++*(_BYTE *)(a1 + 7);
      sub_800268BC(a1, (int)off_801027A0);
      return sub_800BB708(a1);
    }
  }
  else
  {
    result = 5;
    if ( v17 == 4 )
    {
      v23 = *(char *)(a1 + 77);
      result = -1;
      *(_BYTE *)(a1 + 248) = 0;
      *(_BYTE *)(a1 + 318) = 0;
      *(_BYTE *)(a1 + 319) = 0;
      if ( v23 != -1 )
        return result;
      v6 = *(_BYTE *)(a1 + 186);
      v5 = a1;
      goto LABEL_58;
    }
    if ( v17 == 5 )
    {
      *(_BYTE *)(a1 + 248) = 0;
      *(_WORD *)(a1 + 182) = 0;
      return sub_800FCC80();
    }
  }
  return result;
}

