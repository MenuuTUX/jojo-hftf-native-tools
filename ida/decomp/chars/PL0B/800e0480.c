// sub_800E0480
int __fastcall sub_800E0480(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int v4; // $v1
  __int16 v5; // $v1
  unsigned __int8 *v6; // $a0
  __int16 v7; // $v1
  unsigned __int8 v8; // $a1
  __int16 v9; // $a2
  int result; // $v0
  char v11; // $v0
  int v12; // $v1
  int v13; // $v0

  v2 = *(_DWORD *)(a1 + 264);
  v3 = *(_DWORD *)(a1 + 380);
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 >= 2 )
  {
    result = 157;
    if ( *(__int16 *)(a1 + 110) >= 158 )
      return result;
    *(_WORD *)(a1 + 110) = 157;
    *(_WORD *)(a1 + 12) = 20;
    v11 = *(_BYTE *)(a1 + 7);
    v12 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(a1 + 7) = v11 + 1;
    if ( v12 != 0 )
      v13 = -245760;
    else
      v13 = 245760;
    *(_DWORD *)(a1 + 112) = v13;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 116) = 425984;
    *(_DWORD *)(a1 + 124) = -14336;
    sub_800268BC(a1, (int)off_800E8AEC);
    v6 = (unsigned __int8 *)a1;
    v8 = 13;
    v9 = 30;
    return sub_80029714(v6, v8, v9);
  }
  if ( *(__int16 *)(a1 + 110) < 158 )
  {
    *(_WORD *)(a1 + 110) = 148;
    *(_BYTE *)(a1 + 7) = 10;
    *(_BYTE *)(a1 + 543) = 1;
    sub_800268BC(a1, (int)off_800E8DA8);
    v4 = *(_DWORD *)(a1 + 264);
    *(_WORD *)(a1 + 14) = 2;
    *(_WORD *)(a1 + 12) = 60;
    if ( v4 != 0 && *(_BYTE *)(v2 + 6) == 1 && *(_BYTE *)(v2 + 325) != 0 )
    {
      v5 = *(_WORD *)(a1 + 106);
      *(_WORD *)(v2 + 110) = 35;
      *(_WORD *)(v2 + 106) = v5;
    }
    if ( *(_BYTE *)(a1 + 313) == 2 )
    {
      v6 = (unsigned __int8 *)a1;
      if ( *(_BYTE *)(v3 + 6) != 1 || *(_BYTE *)(v3 + 325) == 0 )
        goto LABEL_12;
      v7 = *(_WORD *)(a1 + 106);
      *(_WORD *)(v3 + 110) = 35;
      *(_WORD *)(v3 + 106) = v7;
    }
    v6 = (unsigned __int8 *)a1;
LABEL_12:
    v8 = 14;
    v9 = 10;
    return sub_80029714(v6, v8, v9);
  }
  result = 1;
  if ( *(_DWORD *)(a1 + 264) != 0 && *(_BYTE *)(v2 + 6) == 1 )
  {
    result = *(char *)(v2 + 325);
    if ( *(_BYTE *)(v2 + 325) != 0 )
    {
      result = 35;
      if ( *(__int16 *)(v2 + 110) < 36 )
      {
        *(_WORD *)(v2 + 110) = 35;
      }
      else
      {
        result = *(_DWORD *)(v2 + 108) + *(_DWORD *)(a1 + 116);
        *(_DWORD *)(v2 + 108) = result;
      }
    }
  }
  return result;
}

