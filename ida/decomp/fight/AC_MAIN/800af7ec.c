// sub_800AF7EC
int __fastcall sub_800AF7EC(int a1)
{
  int result; // $v0
  int v3; // $v0
  int v4; // $v0
  int v5; // $v1
  int v6; // $a0
  unsigned __int16 v7; // $a1
  int v8; // $v0
  int v9; // $v1
  int v10; // $v1
  int v11; // $v1

  result = 20;
  if ( *(_BYTE *)(a1 + 561) != 0 )
  {
    *(_BYTE *)(a1 + 506) = 20;
    *(_BYTE *)(a1 + 6) = 0;
    *(_BYTE *)(a1 + 10) = 0;
    *(_BYTE *)(a1 + 9) = 0;
    *(_BYTE *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 7) = 0;
    *(_BYTE *)(a1 + 561) = 0;
    return result;
  }
  byte_80066CA0[*(char *)(a1 + 310) + 39] = 0;
  v3 = *(unsigned __int8 *)(a1 + 513);
  *(_BYTE *)(a1 + 506) = 0;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_WORD *)(a1 + 486) = 0;
  *(_WORD *)(a1 + 484) = 0;
  *(_BYTE *)(a1 + 512) = 0;
  *(_BYTE *)(a1 + 523) = 0;
  *(_BYTE *)(a1 + 521) = 0;
  *(_BYTE *)(a1 + 511) = 0;
  *(_BYTE *)(a1 + 538) = 0;
  *(_BYTE *)(a1 + 612) = 0;
  *(_BYTE *)(a1 + 551) = 0;
  *(_BYTE *)(a1 + 334) = 0;
  *(_BYTE *)(a1 + 355) = 0;
  *(_BYTE *)(a1 + 530) = 0;
  if ( v3 == 0 )
    *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 132);
  sub_800BC8A8(a1);
  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    v4 = *(_WORD *)(a1 + 460) & 0x4000;
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 502);
    if ( v4 != 0 )
    {
      *(_BYTE *)(a1 + 506) = 2;
      *(_BYTE *)(a1 + 508) = 1;
      return sub_800B4AD0(a1, 9u);
    }
    else
    {
      *(_BYTE *)(a1 + 506) = 0;
      *(_BYTE *)(a1 + 508) = 0;
      return sub_800B4AD0(a1, 0);
    }
  }
  if ( sub_800B02A0(a1) )
    return sub_800B02B4(a1);
  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
    {
      v11 = *(unsigned __int8 *)(a1 + 507);
      *(_BYTE *)(a1 + 508) = 1;
      *(_BYTE *)(a1 + 506) = 2;
      v6 = a1;
      if ( v11 != 2 )
      {
        v7 = 3;
        goto LABEL_34;
      }
      v7 = 3;
      if ( *(_BYTE *)(a1 + 311) == 8 )
        goto LABEL_34;
    }
    else
    {
      v10 = *(unsigned __int8 *)(a1 + 507);
      *(_BYTE *)(a1 + 506) = 3;
      *(_BYTE *)(a1 + 508) = 0;
      if ( v10 != 2 )
      {
        v6 = a1;
        v7 = 5;
        goto LABEL_34;
      }
      v6 = a1;
      if ( *(_BYTE *)(a1 + 311) == 8 )
      {
        v7 = 5;
        goto LABEL_34;
      }
    }
LABEL_31:
    *(_BYTE *)(a1 + 506) = 0;
LABEL_32:
    v6 = a1;
    goto LABEL_33;
  }
  if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
  {
    v9 = *(unsigned __int8 *)(a1 + 507);
    *(_BYTE *)(a1 + 508) = 1;
    *(_BYTE *)(a1 + 506) = 2;
    v6 = a1;
    if ( v9 != 2 )
    {
      v7 = 2;
      goto LABEL_34;
    }
    v7 = 2;
    if ( *(_BYTE *)(a1 + 311) == 8 )
      goto LABEL_34;
    goto LABEL_31;
  }
  v5 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 508) = 0;
  if ( v5 == 0 )
  {
    v6 = a1;
    v7 = 0;
LABEL_34:
    sub_800B4AD0(v6, v7);
    goto LABEL_35;
  }
  if ( v5 == 1 )
    goto LABEL_32;
  v6 = a1;
  if ( *(_BYTE *)(a1 + 311) != 8 )
  {
LABEL_33:
    v7 = 48;
    goto LABEL_34;
  }
  v8 = sub_800AEF84();
  v6 = a1;
  if ( v8 << 24 == 0 )
  {
    v7 = 48;
    goto LABEL_34;
  }
LABEL_35:
  result = *(unsigned __int8 *)(a1 + 509);
  if ( *(_BYTE *)(a1 + 509) == 0 )
  {
    result = *(unsigned __int8 *)(a1 + 507);
    if ( *(_BYTE *)(a1 + 507) == 0 )
    {
      result = sub_800B1698(a1);
      if ( result != 0 )
        return sub_800B1E38(a1);
    }
  }
  return result;
}

