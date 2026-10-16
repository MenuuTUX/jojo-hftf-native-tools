// sub_800E9134
int __fastcall sub_800E9134(int a1)
{
  int v2; // $s3
  unsigned __int8 *v3; // $s4
  _BYTE *v4; // $s1
  int v5; // $v1
  int result; // $v0
  int v7; // $v1
  char v8; // $v0
  __int16 v9; // $s0
  int v10; // $v0
  char v11; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 **)(v2 + 372);
  v4 = *(_BYTE **)(a1 + 348);
  v5 = v3[5];
  if ( v5 == 1 && v3[6] != 0 || v5 == 2 || *(_BYTE *)(*(_DWORD *)(v2 + 380) + 5) == 2 )
  {
    if ( *(_BYTE *)(a1 + 23) != 0 )
      sub_80025A50(a1, 2u);
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 5) = 2;
    *(_BYTE *)(a1 + 6) = 0;
    v3[346] = 0;
    *(_BYTE *)(a1 + 346) = 0;
    v4[325] = 0;
    result = *(unsigned __int8 *)(v2 + 507) != 0;
    *(_BYTE *)(v2 + 516) = result;
    *(_BYTE *)(a1 + 354) = 0;
    v4[355] = 0;
    return result;
  }
  v7 = *(unsigned __int8 *)(a1 + 8);
  if ( v7 == 1 )
  {
LABEL_16:
    result = *(unsigned __int8 *)(v2 + 543);
    if ( *(_BYTE *)(v2 + 543) != 0 )
    {
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
      *(_BYTE *)(a1 + 5) = 2;
      return sub_80025A50(a1, 2u);
    }
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(v2 + 516) = 1;
    v3[346] = 1;
    *(_WORD *)(a1 + 12) = 8;
    *(_BYTE *)(a1 + 346) = 1;
    *(_WORD *)(a1 + 256) = 0;
    sub_800C80F8((int)v4, 1, 0, 48, 24);
    goto LABEL_16;
  }
  if ( v7 == 2 )
  {
    if ( *(_BYTE *)(v2 + 543) != 0 )
    {
      if ( (*(_WORD *)(a1 + 12) & 3) == 0 )
      {
        v9 = (sub_80025BF8() & 0x1F) - 16;
        v8 = sub_80025BF8();
        sub_800C80F8((int)v4, 1, v9, v8 & 0x1F | 0x20, 24);
        sub_800C7CE0(1, 0xFFFFFF, 10);
        sub_80024104((int)v4, 12);
        if ( v4[355] != 0 )
        {
          sub_800BC384(a1, 2);
          sub_800BC858(v2, 1);
        }
      }
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 3;
      *(_WORD *)(a1 + 12) = 20;
    }
    result = *(unsigned __int16 *)(a1 + 12) + 1;
    *(_WORD *)(a1 + 12) = result;
  }
  else
  {
    if ( v7 != 3 )
    {
      *(_BYTE *)(a1 + 5) = 2;
      return sub_80025A50(a1, 2u);
    }
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = result;
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 4;
      v3[346] = 0;
      *(_BYTE *)(a1 + 346) = 0;
      v10 = (unsigned __int8)v4[355];
      v4[344] = 1;
      if ( v10 != 0 )
      {
        sub_800BC384(a1, 8);
        v11 = *(_BYTE *)(a1 + 11);
        v4[7] = 24;
        v4[6] = 1;
        v4[8] = 0;
        v4[329] = 6;
        v4[330] = 6;
        v4[325] = 0;
        v4[262] = v11;
        *(_BYTE *)(a1 + 354) = 0;
        v4[355] = 0;
      }
      result = *(unsigned __int8 *)(v2 + 507) != 0;
      *(_BYTE *)(v2 + 516) = result;
    }
  }
  return result;
}

