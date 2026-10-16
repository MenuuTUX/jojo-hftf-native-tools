// sub_800FE5E4
int __fastcall sub_800FE5E4(int a1)
{
  int v2; // $s1
  int result; // $v0
  __int16 v4; // $v0
  int v5; // $v1
  char v6; // $v0
  char v7; // $v0
  __int16 v8; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    if ( *(_BYTE *)(a1 + 313) != 119
      && *(_BYTE *)(a1 + 313) == 0
      && (*(_BYTE *)(*(_DWORD *)(v2 + 372) + 6) != 0 || *(_BYTE *)(v2 + 6) != 0) )
    {
      *(_BYTE *)(a1 + 313) = 119;
    }
    if ( *(char *)(a1 + 77) == -1 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 2u);
    }
    else
    {
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 4) != 6 )
      {
        v4 = *(_WORD *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v4;
        if ( v4 == -1 )
        {
          v5 = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 6);
          if ( v5 != 0 )
          {
            v6 = *(_BYTE *)(a1 + 4);
            *(_DWORD *)(v5 + 128) = v2;
            *(_BYTE *)(v5 + 4) = v6 + 1;
            v7 = *(_BYTE *)(a1 + 11);
            *(_BYTE *)(v5 + 11) = v7;
            if ( v7 != 0 )
              v8 = *(_WORD *)(a1 + 106) + 60;
            else
              v8 = *(_WORD *)(a1 + 106) - 60;
            *(_WORD *)(v5 + 106) = v8;
          }
        }
        ++*(_BYTE *)(a1 + 6);
      }
      result = *(unsigned __int8 *)(a1 + 6);
      if ( *(_BYTE *)(a1 + 6) != 0 )
      {
        result = *(_DWORD *)(a1 + 108) + 24576;
        *(_DWORD *)(a1 + 108) = result;
      }
    }
  }
  return result;
}

