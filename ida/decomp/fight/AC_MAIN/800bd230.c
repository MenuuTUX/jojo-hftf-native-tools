// sub_800BD230
int __fastcall sub_800BD230(int a1)
{
  int v2; // $v1
  int v3; // $a0
  char v4; // $v1
  char v5; // $v0
  int result; // $v0
  int v7; // $v1
  int v8; // $v1
  int v9; // $v1
  char v10; // $v0
  bool v11; // dc

  v2 = *(unsigned __int8 *)(a1 + 8);
  *(_BYTE *)(a1 + 545) = 1;
  if ( v2 == 0 )
  {
    *(_BYTE *)(a1 + 355) = 0;
    sub_800BF690(a1);
    if ( (unsigned int)*(unsigned __int8 *)(a1 + 7) - 24 < 2 )
      sub_8002B008(a1, 0);
    ++*(_BYTE *)(a1 + 8);
    sub_800BCC04(a1, 25);
  }
  v3 = *(unsigned __int8 *)(a1 + 8);
  if ( v3 == 1 )
  {
    if ( *(char *)(a1 + 325) <= 0 )
    {
      result = v3 + 1;
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        v7 = *(unsigned __int8 *)(a1 + 7);
        *(_BYTE *)(a1 + 8) = result;
        *(_WORD *)(a1 + 180) = 0;
        if ( v7 == 24 )
          return sub_800BCC04(a1, 70);
        else
          return sub_800BCC04(a1, 63);
      }
    }
    else
    {
      v4 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
      v5 = *(_BYTE *)(a1 + 325);
      *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
      *(_BYTE *)(a1 + 325) = v5 - 1;
      result = *(unsigned __int16 *)(a1 + 180) + v4;
      *(_WORD *)(a1 + 180) = result;
    }
    return result;
  }
  if ( v3 == 2 )
  {
    result = 22;
    if ( *(_BYTE *)(a1 + 361) != 0 )
      return result;
    if ( *(_BYTE *)(a1 + 7) == 22 )
    {
      result = sub_800BF8D4(a1);
      if ( result != 0 )
        return result;
    }
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 330) != 0 && (v8 = *(unsigned __int8 *)(a1 + 7)) != 25 && v8 != 24 || sub_800BF770(a1) == 0 )
    {
LABEL_38:
      result = *(__int16 *)(a1 + 118);
      if ( result < 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        return sub_800BCC04(a1, 64);
      }
      return result;
    }
LABEL_29:
    *(_BYTE *)(a1 + 8) = 4;
    return sub_800BF7C0(a1);
  }
  if ( v3 != 3 )
  {
    switch ( v3 )
    {
      case 4:
        result = -1;
        if ( *(_BYTE *)(a1 + 361) != 0 )
          return result;
        if ( *(char *)(a1 + 77) == -1 )
        {
          v10 = *(_BYTE *)(a1 + 11);
          *(_BYTE *)(a1 + 8) = v3 + 1;
          *(_BYTE *)(a1 + 11) = v10 ^ 1;
        }
        break;
      case 5:
        result = *(unsigned __int8 *)(a1 + 361);
        if ( *(_BYTE *)(a1 + 361) != 0 )
          return result;
        result = sub_800BF8D4(a1);
        if ( result != 0 )
          return result;
        sub_800B428C((_DWORD *)a1);
        sub_80026A04(a1);
        goto LABEL_38;
      case 6:
        result = *(unsigned __int8 *)(a1 + 361);
        if ( *(_BYTE *)(a1 + 361) != 0 )
          return result;
        result = sub_800BF8D4(a1);
        if ( result != 0 )
          return result;
        sub_800B428C((_DWORD *)a1);
        sub_80026A04(a1);
        goto LABEL_44;
      default:
        result = -1;
        if ( *(_BYTE *)(a1 + 361) != 0 )
          return result;
        if ( *(char *)(a1 + 77) == -1 )
        {
          v11 = (unsigned int)*(unsigned __int8 *)(a1 + 7) - 24 >= 2;
          *(_BYTE *)(a1 + 545) = 0;
          if ( !v11 )
            sub_8002B008(a1, 1u);
          *(_WORD *)(a1 + 7) = 37;
        }
        break;
    }
    return sub_80026A04(a1);
  }
  result = 22;
  if ( *(_BYTE *)(a1 + 361) != 0 )
    return result;
  if ( *(_BYTE *)(a1 + 7) == 22 )
  {
    result = sub_800BF8D4(a1);
    if ( result != 0 )
      return result;
  }
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( (*(_BYTE *)(a1 + 330) == 0 || (v9 = *(unsigned __int8 *)(a1 + 7)) == 25 || v9 == 24) && sub_800BF770(a1) != 0 )
    goto LABEL_29;
LABEL_44:
  v11 = !sub_800B2738(a1);
  result = 7;
  if ( !v11 )
  {
    *(_BYTE *)(a1 + 8) = 7;
    return sub_800BF858(a1);
  }
  return result;
}

