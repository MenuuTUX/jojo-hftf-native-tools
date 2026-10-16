// sub_800FB93C
int __fastcall sub_800FB93C(int a1)
{
  int v2; // $s4
  int v3; // $v1
  _BYTE *v4; // $s3
  char v5; // $v0
  int result; // $v0
  int v7; // $a0
  int v8; // $s0
  int v9; // $v0
  char v10; // $v1
  int v11; // $v0
  __int16 v12; // $s0
  __int16 v13; // $s1
  int v14; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 8);
  v4 = *(_BYTE **)(a1 + 380);
  if ( v3 == 1 )
  {
LABEL_9:
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      v5 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 543) = 1;
      *(_BYTE *)(a1 + 8) = v5 + 1;
      sub_80024104(a1, 108);
      sub_800C80F8((int)v4, 1, 0, 0, 24);
      sub_80029714((unsigned __int8 *)v2, 0xEu, 8);
    }
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
LABEL_26:
      if ( *(_WORD *)(a1 + 12) == 0 )
      {
        v14 = *(unsigned __int8 *)(a1 + 507);
        *(_BYTE *)(a1 + 543) = 1;
        if ( v14 != 0 )
        {
          sub_800C1F38(a1);
        }
        else
        {
          *(_BYTE *)(a1 + 1) = 0;
          *(_BYTE *)a1 = 0;
          *(_BYTE *)(a1 + 507) = 0;
          *(_BYTE *)(a1 + 517) = 0;
          *(_BYTE *)(v2 + 507) = 0;
          *(_BYTE *)(v2 + 517) = 0;
        }
        *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 0;
      }
      --*(_WORD *)(a1 + 12);
      result = *(unsigned __int16 *)(v2 + 106);
      *(_WORD *)(a1 + 106) = result;
      return result;
    }
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(a1 + 346) = 1;
    sub_800268BC(a1, off_801042C0);
    ++*(_BYTE *)(a1 + 8);
    goto LABEL_9;
  }
  if ( v3 == 2 )
  {
    result = *(unsigned __int8 *)(v2 + 543);
    if ( *(_BYTE *)(v2 + 543) != 0 )
    {
      v7 = *(_DWORD *)(a1 + 368);
      *(_BYTE *)(a1 + 8) = 3;
      *(_BYTE *)(a1 + 543) = 0;
      sub_80024104(v7, 298);
      sub_80024104((int)v4, 108);
      v8 = 0;
      *(_WORD *)(a1 + 12) = 60;
      do
      {
        v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, 0);
        if ( v9 != 0 )
        {
          *(_DWORD *)(v9 + 128) = a1;
          *(_BYTE *)(v9 + 4) = v8;
        }
        result = ++v8 < 4;
      }
      while ( v8 < 4 );
    }
  }
  else
  {
    if ( v3 != 3 )
      goto LABEL_26;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      if ( (*(_WORD *)(a1 + 12) & 3) == 0 )
      {
        v12 = (sub_80025BF8() & 0x3F) - 32;
        v13 = sub_80025BF8() & 0x3F;
        sub_80024104(a1, 12);
        sub_800C80F8((int)v4, 1, v12, v13 + 32, 9);
        sub_80029714((unsigned __int8 *)v2, 0xEu, 8);
      }
      result = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 4;
      *(_WORD *)(a1 + 12) = 16;
      *(_BYTE *)(a1 + 346) = 0;
      v4[344] = 1;
      v10 = *(_BYTE *)(a1 + 11);
      v4[7] = 32;
      v4[6] = 1;
      v4[8] = 0;
      v4[329] = 6;
      v4[330] = 6;
      v4[262] = v10;
      *(_BYTE *)(a1 + 354) = 0;
      *(_BYTE *)(v2 + 354) = 0;
      v4[355] = 0;
      v11 = *(unsigned __int8 *)(a1 + 507);
      *(_BYTE *)(a1 + 346) = 0;
      if ( v11 != 0 )
        sub_800268BC(a1, (int)off_8010448C);
      else
        *(_BYTE *)(a1 + 1) = 0;
      sub_800BC384(a1, 37);
      return sub_800BC858(a1, 15);
    }
  }
  return result;
}

