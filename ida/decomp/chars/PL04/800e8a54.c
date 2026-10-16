// sub_800E8A54
int __fastcall sub_800E8A54(int a1)
{
  int v2; // $s1
  _BYTE *v3; // $a1
  int v4; // $v0
  int v5; // $v1
  int v6; // $a0
  unsigned int v7; // $v1
  bool v8; // dc
  int result; // $v0
  int v10; // $v1
  char v11; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_BYTE **)(v2 + 348);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( *(_WORD *)(v2 + 14) == 0 && *(_WORD *)(v2 + 12) != 0 || *(unsigned __int8 *)(a1 + 4) >= 2u )
    {
      if ( *(char *)(a1 + 77) == -1 )
      {
        v10 = *(unsigned __int8 *)(a1 + 8);
        ++*(_BYTE *)(a1 + 5);
        if ( v10 != 0 && *(_BYTE *)(v2 + 354) != 0 )
        {
          *(_BYTE *)(v2 + 354) = 0;
          v3[355] = 0;
          v11 = *(_BYTE *)(v2 + 11);
          v3[7] = 22;
          v3[329] = 6;
          v3[330] = 4;
          v3[6] = 1;
          v3[325] = 0;
          v3[328] = 0;
          v3[8] = 0;
          v3[331] = 2;
          v3[345] = 1;
          v3[262] = v11;
        }
      }
      return sub_80026A04(a1);
    }
LABEL_28:
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  if ( *(_BYTE *)(v2 + 6) != 2
    || v3[6] != 3
    || (*(_WORD *)(v2 + 14) != 0 || *(_WORD *)(v2 + 12) == 0) && *(unsigned __int8 *)(a1 + 4) < 2u )
  {
    goto LABEL_28;
  }
  v4 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v4;
  if ( v4 << 16 != 0 )
  {
    *(_WORD *)(a1 + 106) += *(_WORD *)(a1 + 114);
    sub_80026A04(a1);
    return sub_80026A04(a1);
  }
  v5 = *(unsigned __int8 *)(a1 + 4);
  ++*(_BYTE *)(a1 + 6);
  if ( v5 == 1 )
  {
    *(_BYTE *)(v2 + 321) = 17;
    goto LABEL_15;
  }
  if ( v5 < 2 )
  {
    v6 = (int)v3;
    *(_BYTE *)(v2 + 321) = 1;
LABEL_16:
    *(_WORD *)(a1 + 240) = 111;
    *(_WORD *)(a1 + 238) = 111;
    sub_80024104(v6, 8);
    goto LABEL_18;
  }
  if ( v5 == 2 )
  {
LABEL_15:
    v6 = (int)v3;
    goto LABEL_16;
  }
  if ( v5 == 3 )
    sub_8002B450(2, 2);
LABEL_18:
  sub_800268BC(a1, (int)off_800F27C8);
  v7 = *(unsigned __int8 *)(a1 + 4);
  if ( v7 >= 2 && v7 != 4 && v7 != 5 )
    return sub_80026A04(a1);
  v8 = sub_800BC384(v2, 2) == 0;
  result = 1;
  if ( !v8 )
  {
    result = 2;
    if ( *(_BYTE *)(v2 + 8) == 1 )
      *(_BYTE *)(v2 + 8) = 2;
  }
  return result;
}

