// sub_800FE994
int __fastcall sub_800FE994(int a1)
{
  int v2; // $s1
  unsigned int v3; // $v1
  unsigned __int16 v4; // $v0
  char v5; // $v0
  int v6; // $v1
  int result; // $v0
  int v8; // $v1
  int v9; // $v0
  bool v10; // dc
  char v11; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  if ( *(unsigned __int8 *)(v2 + 7) >= 4u )
    return sub_800FF0FC(a1);
  if ( *(_BYTE *)(v2 + 517) == 0 )
    return sub_800FF0FC(a1);
  v3 = *(unsigned __int8 *)(v2 + 8);
  if ( v3 >= 0xC )
    return sub_800FF0FC(a1);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( *(_BYTE *)(a1 + 6) != 1 )
    {
      v9 = *(unsigned __int8 *)(a1 + 7);
      v10 = v9 != 0;
      v11 = v9 + 1;
      if ( !v10 )
      {
        *(_BYTE *)(a1 + 7) = v11;
        *(_WORD *)(a1 + 12) = 120;
        return 120;
      }
      if ( v3 != 11 )
        return sub_80026A04(a1);
      return sub_800FF0FC(a1);
    }
    if ( *(_BYTE *)(a1 + 7) != 0 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      return sub_800FF0FC(a1);
    }
    sub_80026A04(a1);
    if ( *(_BYTE *)(v2 + 8) == 11 )
    {
      ++*(_BYTE *)(a1 + 7);
      return sub_800268BC(a1, off_80102810);
    }
    else
    {
      result = *(char *)(a1 + 77);
      if ( result == 1 )
        *(_BYTE *)(a1 + 1) = 1;
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      v4 = *(_WORD *)(a1 + 240) + 8;
      *(_WORD *)(a1 + 240) = v4;
      if ( v4 >= 0x3Fu )
      {
        v5 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 240) = 63;
        *(_BYTE *)(a1 + 7) = v5 + 1;
      }
    }
    v6 = *(unsigned __int8 *)(a1 + 7);
    result = 2;
    if ( v6 == 1 )
    {
      v8 = *(char *)(v2 + 77);
      if ( (v8 != 3 || *(_BYTE *)(a1 + 4) != 0) && v8 != 4 )
      {
        if ( *(_BYTE *)(v2 + 77) != 0 )
        {
          if ( *(_BYTE *)(a1 + 4) != 0 )
            *(_BYTE *)(v2 + 77) = 0;
          sub_80026AFC(a1);
        }
        result = 2;
        if ( *(_BYTE *)(v2 + 6) == 2 )
        {
          result = *(unsigned __int8 *)(a1 + 7) + 1;
          *(_BYTE *)(a1 + 7) = result;
        }
        return result;
      }
      return sub_800FF0FC(a1);
    }
    if ( v6 != 2 )
      return result;
    if ( *(_BYTE *)(v2 + 8) == 3 )
      return sub_800FF0FC(a1);
    result = *(char *)(v2 + 77);
    if ( result == 3 )
    {
      if ( *(_BYTE *)(a1 + 4) == 0 )
        return sub_800FF0FC(a1);
      result = *(char *)(v2 + 77);
    }
    if ( result != 0 )
    {
      if ( *(_BYTE *)(a1 + 4) != 0 )
        *(_BYTE *)(v2 + 77) = 0;
      return sub_80026AFC(a1);
    }
  }
  return result;
}

