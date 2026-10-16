// sub_80014030
int __fastcall sub_80014030(int a1)
{
  int result; // $v0
  char *v3; // $s2
  int v4; // $v0
  unsigned int v5; // $s0
  char v6; // $v0
  char v7; // $v0
  int v8; // $v0

  result = 1300 * word_80079206;
  v3 = (char *)dword_800782B8 + result;
  if ( *(_BYTE *)(a1 + 21) != 0 )
    return result;
  v4 = sub_80046D94(*(char *)(a1 + 26), (int)aBaslusp01060Jo_0, 1);
  *(_DWORD *)(a1 + 12) = v4;
  if ( v4 == 0 )
    *(_DWORD *)(a1 + 12) = 255;
  v5 = *(_DWORD *)(a1 + 12);
  if ( v5 == 6 )
  {
    v7 = 11;
    if ( byte_800782C8[(_DWORD)v3 + 2146991432] == 0 )
      v7 = 18;
    *(_BYTE *)(a1 + 30) = v7;
    sub_80015BBC(a1);
    v8 = *(unsigned __int8 *)(a1 + 2);
    *(_BYTE *)(a1 + 5) = 0;
    *(_BYTE *)(a1 + 27) = 1;
    result = v8 + 1;
    *(_BYTE *)(a1 + 2) = result;
    return result;
  }
  if ( v5 < 7 )
  {
    if ( v5 != 2 )
    {
      result = 1;
      if ( v5 < 3 )
      {
        if ( v5 != 1 )
          return result;
        *(_BYTE *)(a1 + 30) = 4;
        sub_80015BBC(a1);
        result = -1;
        *(_BYTE *)(a1 + 24) = 1;
        *(_BYTE *)(a1 + 22) = 1;
LABEL_28:
        *(_BYTE *)(a1 + 1) = -1;
        *(_BYTE *)(a1 + 5) = 0;
        return result;
      }
      result = 4;
      if ( v5 == 4 )
      {
        *(_BYTE *)(a1 + 30) = 13;
        sub_80015BBC(a1);
        *(_BYTE *)(a1 + 2) = 9;
        *(_BYTE *)(a1 + 24) = 1;
        *(_BYTE *)(a1 + 3) = 0;
        *(_BYTE *)(a1 + 5) = 0;
        *(_BYTE *)(a1 + 27) = 1;
        *(_BYTE *)(a1 + 33) = -106;
        return 150;
      }
      return result;
    }
LABEL_20:
    result = (*(_BYTE *)(a1 + 20) + 1) & 1;
    *(_BYTE *)(a1 + 20) = result;
    if ( result == 0 )
    {
      *(_BYTE *)(a1 + 24) = 1;
      *(_BYTE *)(a1 + 22) = 1;
      *(_BYTE *)(a1 + 1) = -1;
      *(_BYTE *)(a1 + 5) = 1;
      *(_BYTE *)(a1 + 33) = 1;
      return -1;
    }
    return result;
  }
  if ( v5 == 255 )
  {
    v6 = *(_BYTE *)(a1 + 2);
    *(_BYTE *)(a1 + 24) = 1;
    *(_BYTE *)(a1 + 5) = 0;
    *(_BYTE *)(a1 + 6) = 0;
    *(_BYTE *)(a1 + 2) = v6 + 2;
    dword_80055E60 = 0;
    *(_BYTE *)(a1 + 21) = 0;
    return -2147155968;
  }
  result = 7;
  if ( v5 >= 0x100 )
  {
    result = -1;
    if ( v5 != -1 )
      return result;
    goto LABEL_20;
  }
  if ( v5 == 7 )
  {
    result = (*(_BYTE *)(a1 + 20) + 1) & 1;
    *(_BYTE *)(a1 + 20) = result;
    if ( result == 0 )
    {
      *(_BYTE *)(a1 + 30) = 9;
      sub_80015BBC(a1);
      *(_BYTE *)(a1 + 24) = 1;
      *(_BYTE *)(a1 + 22) = 1;
      result = -1;
      goto LABEL_28;
    }
  }
  return result;
}

