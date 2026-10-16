// sub_800E0D7C
int __fastcall sub_800E0D7C(int a1)
{
  unsigned int v2; // $s1
  int result; // $v0
  unsigned __int8 v4; // $v0
  char v5; // $v1
  char v6; // $v0
  int v7; // $v0
  __int16 v8; // $v0
  unsigned int v9; // $v1
  char v10; // $v0
  __int16 v11; // $a1
  int v12; // $v1
  int v13; // $a0
  int v14; // $a0
  __int16 v15; // $a1
  __int16 *v16; // $a1
  char v17; // $v0
  __int16 v18; // $a1
  int v19; // $v1
  int v20; // $a0
  int v21; // $a0
  __int16 v22; // $a1
  char v23; // $v0
  __int16 v24; // $a1
  int v25; // $v1
  int v26; // $a0
  int v27; // $a0
  __int16 v28; // $a1

  v2 = *(unsigned __int8 *)(a1 + 7);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_800E3004(a1, 10, 0);
    }
    v8 = *(_WORD *)(a1 + 14) + 1;
    if ( *(__int16 *)(a1 + 14) >= (int)*(unsigned __int8 *)(a1 + 9) )
    {
      *(_WORD *)(a1 + 14) = v8;
    }
    else
    {
      *(_WORD *)(a1 + 14) = v8;
      if ( v8 >= (int)*(unsigned __int8 *)(a1 + 9) )
      {
        *(_BYTE *)(a1 + 604) = 90;
        *(_BYTE *)(a1 + 603) = 1;
        sub_80024104(a1, 289);
      }
    }
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = result;
      return result;
    }
    v9 = *(unsigned __int8 *)(a1 + 8);
    result = v9 < 2;
    if ( v9 == 1 )
    {
      if ( (*(_WORD *)(a1 + 460) & 0x10) == 0
        || (result = 20, *(__int16 *)(a1 + 14) >= *(unsigned __int8 *)(a1 + 9) + 40) )
      {
        *(_WORD *)(a1 + 12) = 20;
        v17 = *(_BYTE *)(a1 + 7);
        v18 = *(_WORD *)(a1 + 132);
        v19 = *(__int16 *)(a1 + 14);
        v20 = *(unsigned __int8 *)(a1 + 9);
        *(_BYTE *)(a1 + 604) = 0;
        *(_BYTE *)(a1 + 603) = 0;
        *(_BYTE *)(a1 + 7) = v17 + 1;
        *(_WORD *)(a1 + 30) = v18;
        if ( v19 >= v20 )
        {
          sub_800E2ABC(a1, 0, 1, 1, 1);
          v21 = a1;
          v22 = 293;
        }
        else
        {
          sub_800E2ABC(a1, 0, 1, 1, 0);
          v21 = a1;
          v22 = 292;
        }
        sub_80024104(v21, v22);
        v16 = off_800E6F2C[0];
        return sub_800268BC(a1, (int)v16);
      }
    }
    else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
    {
      result = 2;
      if ( v9 == 2 )
      {
        if ( (*(_WORD *)(a1 + 460) & 0x20) == 0
          || (result = 30, *(__int16 *)(a1 + 14) >= *(unsigned __int8 *)(a1 + 9) + 50) )
        {
          *(_WORD *)(a1 + 12) = 30;
          v23 = *(_BYTE *)(a1 + 7);
          v24 = *(_WORD *)(a1 + 132);
          v25 = *(__int16 *)(a1 + 14);
          v26 = *(unsigned __int8 *)(a1 + 9);
          *(_BYTE *)(a1 + 604) = 0;
          *(_BYTE *)(a1 + 603) = 0;
          *(_BYTE *)(a1 + 7) = v23 + 1;
          *(_WORD *)(a1 + 30) = v24;
          if ( v25 >= v26 )
          {
            sub_800E2ABC(a1, 0, 1, 2, 1);
            v27 = a1;
            v28 = 293;
          }
          else
          {
            sub_800E2ABC(a1, 0, 1, 2, 0);
            v27 = a1;
            v28 = 292;
          }
          sub_80024104(v27, v28);
          v16 = off_800E6F30[0];
          return sub_800268BC(a1, (int)v16);
        }
      }
    }
    else if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      if ( (*(_WORD *)(a1 + 460) & 0x80) == 0
        || (result = 12, *(__int16 *)(a1 + 14) >= *(unsigned __int8 *)(a1 + 9) + 30) )
      {
        *(_WORD *)(a1 + 12) = 12;
        v10 = *(_BYTE *)(a1 + 7);
        v11 = *(_WORD *)(a1 + 132);
        v12 = *(__int16 *)(a1 + 14);
        v13 = *(unsigned __int8 *)(a1 + 9);
        *(_BYTE *)(a1 + 604) = 0;
        *(_BYTE *)(a1 + 603) = 0;
        *(_BYTE *)(a1 + 7) = v10 + 1;
        *(_WORD *)(a1 + 30) = v11;
        if ( v12 >= v13 )
        {
          sub_800E2ABC(a1, 0, 1, 0, 1);
          v14 = a1;
          v15 = 293;
        }
        else
        {
          sub_800E2ABC(a1, 0, 1, 0, 0);
          v14 = a1;
          v15 = 292;
        }
        sub_80024104(v14, v15);
        v16 = off_800E6F28[0];
        return sub_800268BC(a1, (int)v16);
      }
    }
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 7) < 2u )
    {
      if ( *(_BYTE *)(a1 + 7) != 0 )
        return result;
      v4 = *(_BYTE *)(a1 + 519);
      *(_BYTE *)(a1 + 7) = 1;
      *(_WORD *)(a1 + 14) = 0;
      *(_BYTE *)(a1 + 8) = v4;
      v5 = *((_BYTE *)&loc_800DF000 + 2 * v4);
      v6 = *((_BYTE *)&loc_800DF000 + 2 * *(unsigned __int8 *)(a1 + 519) + 1);
      *(_WORD *)(a1 + 12) = v5;
      *(_BYTE *)(a1 + 9) = v6;
      v7 = *(unsigned __int8 *)(a1 + 519) + 28;
      goto LABEL_43;
    }
    if ( v2 == 2 )
    {
      sub_80026A04(a1);
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result != -1 )
        return result;
      ++*(_BYTE *)(a1 + 7);
      v7 = *(unsigned __int8 *)(a1 + 519) + 34;
LABEL_43:
      v16 = (__int16 *)*(&off_800E6EAC + v7);
      return sub_800268BC(a1, (int)v16);
    }
    result = -1;
    if ( v2 == 3 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      else
        return sub_80026A04(a1);
    }
  }
  return result;
}

