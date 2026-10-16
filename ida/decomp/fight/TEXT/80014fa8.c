// sub_80014FA8
int __fastcall sub_80014FA8(int a1)
{
  int result; // $v0
  int v3; // $v0
  unsigned int v4; // $s0
  int v5; // $v0
  int v6; // $v0

  result = *(char *)(a1 + 21);
  if ( *(_BYTE *)(a1 + 21) == 0 )
  {
    v3 = sub_80046D94(*(char *)(a1 + 26), (int)aBaslusp01060Jo, 13);
    *(_DWORD *)(a1 + 12) = v3;
    if ( v3 == 0 )
      *(_DWORD *)(a1 + 12) = 255;
    v4 = *(_DWORD *)(a1 + 12);
    if ( v4 == 6 )
    {
      v6 = *(unsigned __int8 *)(a1 + 2);
      *(_BYTE *)(a1 + 27) = 1;
      result = v6 + 2;
      *(_BYTE *)(a1 + 2) = result;
      return result;
    }
    if ( v4 >= 7 )
    {
      if ( v4 == 255 )
      {
        v5 = *(unsigned __int8 *)(a1 + 2);
        *(_BYTE *)(a1 + 27) = 0;
        result = v5 + 4;
        *(_BYTE *)(a1 + 2) = result;
        return result;
      }
      result = 7;
      if ( v4 == 7 )
      {
        result = (*(_BYTE *)(a1 + 20) + 1) & 1;
        *(_BYTE *)(a1 + 20) = result;
        if ( result == 0 )
        {
          *(_BYTE *)(a1 + 30) = 20;
          sub_80015BBC(a1);
          *(_BYTE *)(a1 + 22) = 1;
          result = -1;
          goto LABEL_24;
        }
      }
    }
    else if ( v4 == 2 )
    {
      result = (*(_BYTE *)(a1 + 20) + 1) & 1;
      *(_BYTE *)(a1 + 20) = result;
      if ( result == 0 )
      {
        *(_BYTE *)(a1 + 22) = 1;
        *(_BYTE *)(a1 + 1) = -1;
        *(_BYTE *)(a1 + 5) = 1;
        *(_BYTE *)(a1 + 33) = 1;
        return -1;
      }
    }
    else
    {
      result = 1;
      if ( v4 < 3 )
      {
        if ( v4 != 1 )
          return result;
        *(_BYTE *)(a1 + 30) = 4;
        sub_80015BBC(a1);
        result = -1;
        *(_BYTE *)(a1 + 22) = 1;
LABEL_24:
        *(_BYTE *)(a1 + 1) = -1;
        *(_BYTE *)(a1 + 5) = 0;
        return result;
      }
      result = 4;
      if ( v4 == 4 )
      {
        result = (*(_BYTE *)(a1 + 20) + 1) & 1;
        *(_BYTE *)(a1 + 20) = result;
        if ( result == 0 )
        {
          *(_BYTE *)(a1 + 30) = 13;
          sub_80015BBC(a1);
          *(_BYTE *)(a1 + 2) = 9;
          *(_BYTE *)(a1 + 27) = 1;
          *(_BYTE *)(a1 + 3) = 0;
          *(_BYTE *)(a1 + 5) = 0;
          *(_BYTE *)(a1 + 33) = -106;
          return 150;
        }
      }
    }
  }
  return result;
}

