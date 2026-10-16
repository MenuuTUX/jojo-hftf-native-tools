// sub_800E1FC4
int __fastcall sub_800E1FC4(int a1)
{
  unsigned int v2; // $s1
  int result; // $v0
  int v4; // $v0
  char *v5; // $v1
  int v6; // $v0
  __int16 v7; // $v0
  unsigned int v8; // $v1
  char v9; // $v0
  __int16 v10; // $v1
  __int16 *v11; // $a1
  char v12; // $v0
  __int16 v13; // $v1
  char v14; // $v0
  __int16 v15; // $v1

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
    v7 = *(_WORD *)(a1 + 14) + 1;
    if ( *(__int16 *)(a1 + 14) >= (int)*(unsigned __int8 *)(a1 + 9) )
    {
      *(_WORD *)(a1 + 14) = v7;
    }
    else
    {
      *(_WORD *)(a1 + 14) = v7;
      if ( v7 >= (int)*(unsigned __int8 *)(a1 + 9) )
      {
        *(_BYTE *)(a1 + 604) = 90;
        *(_BYTE *)(a1 + 603) = 1;
        sub_80024104(a1, 289);
      }
    }
    v8 = *(unsigned __int8 *)(a1 + 8);
    result = v8 < 2;
    if ( v8 == 1 )
    {
      result = *(unsigned __int8 *)(a1 + 9) + 12;
      if ( *(__int16 *)(a1 + 14) < result )
        return result;
      *(_WORD *)(a1 + 12) = 20;
      v12 = *(_BYTE *)(a1 + 7);
      v13 = *(_WORD *)(a1 + 132);
      *(_BYTE *)(a1 + 604) = 0;
      *(_BYTE *)(a1 + 603) = 0;
      *(_BYTE *)(a1 + 7) = v12 + 1;
      *(_WORD *)(a1 + 30) = v13;
      sub_800E2ABC(a1, 0, 1, 1, 1);
      sub_80024104(a1, 293);
      v11 = off_800E6F2C[0];
      return sub_800268BC(a1, (int)v11);
    }
    if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
    {
      result = 2;
      if ( v8 != 2 )
        return result;
      result = *(unsigned __int8 *)(a1 + 9) + 14;
      if ( *(__int16 *)(a1 + 14) < result )
        return result;
      *(_WORD *)(a1 + 12) = 30;
      v14 = *(_BYTE *)(a1 + 7);
      v15 = *(_WORD *)(a1 + 132);
      *(_BYTE *)(a1 + 604) = 0;
      *(_BYTE *)(a1 + 603) = 0;
      *(_BYTE *)(a1 + 7) = v14 + 1;
      *(_WORD *)(a1 + 30) = v15;
      sub_800E2ABC(a1, 0, 1, 2, 1);
      sub_80024104(a1, 293);
      v11 = off_800E6F30[0];
    }
    else
    {
      if ( *(_BYTE *)(a1 + 8) != 0 )
        return result;
      result = *(unsigned __int8 *)(a1 + 9) + 10;
      if ( *(__int16 *)(a1 + 14) < result )
        return result;
      *(_WORD *)(a1 + 12) = 12;
      v9 = *(_BYTE *)(a1 + 7);
      v10 = *(_WORD *)(a1 + 132);
      *(_BYTE *)(a1 + 604) = 0;
      *(_BYTE *)(a1 + 603) = 0;
      *(_BYTE *)(a1 + 7) = v9 + 1;
      *(_WORD *)(a1 + 30) = v10;
      sub_800E2ABC(a1, 0, 1, 0, 1);
      sub_80024104(a1, 293);
      v11 = off_800E6F28[0];
    }
    return sub_800268BC(a1, (int)v11);
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return result;
    v4 = *(unsigned __int8 *)(a1 + 519);
    *(_BYTE *)(a1 + 7) = 1;
    LOBYTE(v4) = *((_BYTE *)dword_800E6740 + 2 * v4);
    v5 = (char *)dword_800E6740 + 2 * *(unsigned __int8 *)(a1 + 519);
    *(_WORD *)(a1 + 14) = 0;
    *(_WORD *)(a1 + 12) = (char)v4;
    LOBYTE(v4) = *(_BYTE *)(a1 + 519);
    *(_BYTE *)(a1 + 9) = v5[1];
    *(_BYTE *)(a1 + 8) = v4;
    v6 = (unsigned __int8)v4 + 28;
    goto LABEL_29;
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
    v6 = *(unsigned __int8 *)(a1 + 519) + 34;
LABEL_29:
    v11 = (__int16 *)*(&off_800E6EAC + v6);
    return sub_800268BC(a1, (int)v11);
  }
  result = -1;
  if ( v2 == 3 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
    else
      return sub_80026A04(a1);
  }
  return result;
}

