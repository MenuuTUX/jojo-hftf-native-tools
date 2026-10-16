// sub_800F7DA8
int __fastcall sub_800F7DA8(int a1)
{
  int v2; // $s4
  _BYTE *v3; // $s0
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  int result; // $v0
  char v8; // $v1
  char v9; // $v0
  int v10; // $a0
  char v11; // $v1
  char v12; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_BYTE **)(a1 + 348);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 8);
    v5 = v4 != 0;
    v6 = v4 + 1;
    if ( !v5 )
    {
      *(_BYTE *)(a1 + 8) = v6;
      v3[516] = 2;
      return sub_800268BC(a1, (int)off_800FC7A0);
    }
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_80024104(a1, 269);
      sub_800BC384(a1, 16);
      v3[516] = 1;
      v3[325] = 0;
      v8 = *(_BYTE *)(a1 + 11);
      v3[7] = 25;
      v3[329] = 18;
      v3[6] = 1;
      v3[8] = 0;
      v3[330] = -127;
      v3[355] = 0;
      v3[331] = 0;
      v3[345] = 1;
      v3[262] = v8;
      v9 = *(_BYTE *)(v2 + 8);
      *(_BYTE *)(v2 + 354) = 0;
      *(_BYTE *)(v2 + 8) = v9 + 1;
      *(_BYTE *)(a1 + 354) = 0;
    }
    if ( *(char *)(a1 + 77) != -1 )
      return sub_80026A04(a1);
    return sub_800AF7EC(a1);
  }
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    v10 = *(_DWORD *)(a1 + 348);
    *(_DWORD *)(a1 + 12) = 12;
    sub_80024104(v10, 108);
    sub_8002B450(5, 2);
    sub_800F8804(a1, 6, 0);
    ++*(_BYTE *)(a1 + 8);
    v3[516] = 2;
    *(_BYTE *)(a1 + 346) = 1;
    return sub_800268BC(a1, (int)off_800FC79C[0]);
  }
  result = 4;
  if ( *(_BYTE *)(a1 + 8) == 1 )
  {
    if ( *(_BYTE *)(a1 + 77) == 4 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_800C80F8(a1, 3, 46, 113, 12);
      sub_80024104(a1, 275);
    }
    if ( *(_BYTE *)(a1 + 77) == 2 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      *(_WORD *)(a1 + 14) = 10;
      sub_800BC384(a1, 2);
      sub_80024104((int)v3, 30);
      sub_800C80F8(a1, 3, 46, 113, 12);
    }
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      *(_BYTE *)(a1 + 346) = 0;
      sub_80024104((int)v3, 2);
      sub_80024104(a1, 267);
      sub_800BC384(a1, 4);
      v3[516] = 1;
      v3[325] = 0;
      v11 = *(_BYTE *)(a1 + 11);
      v3[7] = 22;
      v3[6] = 1;
      v3[8] = 0;
      v3[329] = 16;
      v3[330] = 2;
      v3[355] = 0;
      v3[331] = 0;
      v3[345] = 1;
      v3[262] = v11;
      v12 = *(_BYTE *)(v2 + 8);
      *(_BYTE *)(v2 + 354) = 0;
      *(_BYTE *)(v2 + 8) = v12 + 1;
      *(_BYTE *)(a1 + 354) = 0;
    }
    if ( *(char *)(a1 + 77) != -1 )
      return sub_80026A04(a1);
    return sub_800AF7EC(a1);
  }
  return result;
}

