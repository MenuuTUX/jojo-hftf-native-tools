// sub_800BF8D4
int __fastcall sub_800BF8D4(int a1)
{
  int v2; // $s2
  int *v3; // $s1
  int v4; // $s3
  int result; // $v0
  int v6; // $v1
  int v7; // $a0
  BOOL v8; // $v0
  int v9; // $v1
  __int16 v10; // $a1
  int v11; // $a0
  __int16 v12; // $v1
  char v13; // $a0
  int v14; // $a1
  char v15; // $v0
  int v16; // $v0
  int v17; // $v0
  int v18; // $v0
  __int16 v19; // $v1

  v2 = *(_DWORD *)(a1 + 372);
  v3 = &dword_800DAD10[40 * *(char *)(v2 + 310)];
  v4 = *(_DWORD *)(a1 + 376);
  if ( *(_BYTE *)(a1 + 507) != 0 )
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 314) == 0 )
      return result;
  }
  result = 0;
  if ( *(_BYTE *)(a1 + 345) != 0 )
    return result;
  if ( *(_BYTE *)(a1 + 507) == 2 )
    v6 = *(__int16 *)(v2 + 110);
  else
    v6 = *(__int16 *)(a1 + 110);
  if ( v6 == 35 )
    return 0;
  if ( *(_BYTE *)(a1 + 509) != 0 )
  {
    if ( sub_800BB784(a1) || byte_80066CA5[2] == 0 )
    {
      *((_BYTE *)v3 + 130) = 0;
      return 0;
    }
    if ( *(_BYTE *)(a1 + 325) == 0 )
    {
      --*((_WORD *)v3 + 53);
      if ( *((char *)v3 + 106) < 0 )
        *((_WORD *)v3 + 53) = 0;
    }
    result = 0;
    if ( *((_WORD *)v3 + 53) != 0 )
      return result;
    result = 0;
    if ( *((_BYTE *)v3 + 130) == 0 )
      return result;
    sub_800B9754(a1);
    v7 = a1;
  }
  else
  {
    v8 = sub_800B37EC(a1);
    v7 = a1;
    if ( !v8 )
      return 0;
  }
  sub_8002B008(v7, 1u);
  v9 = *(char *)(a1 + 311);
  if ( v9 == 8 )
  {
    v10 = 262;
    v11 = a1;
    if ( *(_BYTE *)(a1 + 314) != 0 )
      v10 = 274;
  }
  else
  {
    v11 = a1;
    if ( v9 == 17 )
    {
      v10 = 288;
      if ( *(_BYTE *)(a1 + 314) == 0 )
      {
        v11 = a1;
        v10 = 274;
      }
    }
    else
    {
      v10 = 321;
    }
  }
  sub_80024104(v11, v10);
  sub_800BC8A8(a1);
  v12 = *(_WORD *)(a1 + 132);
  v13 = *(_BYTE *)(a1 + 502);
  v14 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 506) = 21;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 345) = 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 607) = 0;
  *(_BYTE *)(a1 + 545) = 0;
  *(_BYTE *)(a1 + 561) = 0;
  *(_BYTE *)(a1 + 325) = 0;
  *(_BYTE *)(a1 + 608) = 10;
  *(_BYTE *)(a1 + 263) = 10;
  *(_WORD *)(a1 + 30) = v12;
  *(_BYTE *)(a1 + 11) = v13;
  if ( v14 != 0 || *(_BYTE *)(a1 + 314) != 0 || (result = 1, *(__int16 *)(v2 + 110) >= 32) )
  {
    *(_DWORD *)(a1 + 116) = 0x80000;
    *(_DWORD *)(a1 + 124) = -30720;
    v15 = *(_BYTE *)(a1 + 262);
    *(_DWORD *)(a1 + 120) = 0;
    *(_BYTE *)(a1 + 11) = v15 ^ 1;
    if ( v15 != 0 )
    {
      v18 = *(_WORD *)(a1 + 472) & 0x8000;
      *(_DWORD *)(a1 + 112) = 393216;
      if ( v18 != 0 )
      {
        v17 = -393216;
        goto LABEL_35;
      }
    }
    else
    {
      v16 = *(_WORD *)(a1 + 472) & 0x2000;
      *(_DWORD *)(a1 + 112) = -393216;
      if ( v16 != 0 )
      {
        v17 = 393216;
LABEL_35:
        *(_DWORD *)(a1 + 112) = v17;
      }
    }
    sub_800BCC04(a1, 97);
    if ( *(_BYTE *)(a1 + 314) != 0 )
    {
      *(_BYTE *)(v4 + 604) = 8;
      *(_BYTE *)(v4 + 603) = *((_BYTE *)dword_800CBD5C + *(char *)(v4 + 311));
    }
    result = 1;
    if ( *(_BYTE *)(a1 + 507) != 0 )
    {
      if ( *(_BYTE *)(a1 + 314) != 0 )
      {
        v19 = *(_WORD *)(v2 + 132);
        *(_BYTE *)(v2 + 604) = 8;
        *(_BYTE *)(v2 + 603) = 4;
        *(_BYTE *)(v2 + 506) = 21;
        *(_BYTE *)(v2 + 5) = 1;
        *(_BYTE *)(v2 + 345) = 1;
        *(_BYTE *)(v2 + 6) = 0;
        *(_BYTE *)(v2 + 8) = 0;
        *(_BYTE *)(v2 + 7) = 0;
        *(_BYTE *)(v2 + 607) = 0;
        *(_BYTE *)(v2 + 545) = 0;
        *(_BYTE *)(v2 + 325) = 0;
        *(_BYTE *)(v2 + 608) = 10;
        *(_BYTE *)(v2 + 263) = 10;
        *(_WORD *)(v2 + 30) = v19;
        *(_BYTE *)(v2 + 11) = *(_BYTE *)(v4 + 11);
        *(_DWORD *)(v2 + 112) = *(_DWORD *)(v4 + 112);
        *(_DWORD *)(v2 + 120) = *(_DWORD *)(v4 + 120);
        *(_DWORD *)(v2 + 116) = *(_DWORD *)(v4 + 116);
        *(_DWORD *)(v2 + 124) = *(_DWORD *)(v4 + 124);
        sub_800BCC04(v2, 97);
      }
      return 1;
    }
  }
  return result;
}

