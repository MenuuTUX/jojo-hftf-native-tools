// sub_800E8C44
int __fastcall sub_800E8C44(int a1)
{
  int v1; // $s0
  int v2; // $s1
  int result; // $v0
  int v4; // $s3
  __int16 v5; // $v0
  int v6; // $v0
  int v7; // $v0
  int v8; // $a1

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 372);
  if ( byte_80066CA2 == 0 )
  {
    if ( *(_BYTE *)(a1 + 6) == 0 )
    {
      *(_BYTE *)(a1 + 6) = 1;
      *(_WORD *)(a1 + 256) = 0;
      *(_BYTE *)(a1 + 316) = 1;
      *(_BYTE *)(a1 + 320) = 1;
      return 1;
    }
    if ( *(_BYTE *)(a1 + 6) == 1 )
    {
      ++*(_BYTE *)(a1 + 6);
      *(_WORD *)(a1 + 256) = 53;
      *(_BYTE *)(a1 + 316) = 1;
      *(_BYTE *)(a1 + 320) = 1;
      return 53;
    }
    v5 = *(_WORD *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v5;
    if ( v5 == -1 )
      *(_WORD *)(a1 + 14) = 8;
    if ( *(_BYTE *)(v2 + 6) == 0 && *(_BYTE *)(v4 + 6) == 0 )
    {
      v6 = sub_800E92EC(a1);
      a1 = v1;
      if ( v6 == 0 && *(_BYTE *)(v2 + 5) == 1 && *(_BYTE *)(v4 + 5) == 1 )
      {
        *(_DWORD *)(v1 + 104) += *(_DWORD *)(v1 + 112);
        sub_80026A04(v1);
        if ( *(_BYTE *)(v1 + 4) == 0
          || (v7 = *(unsigned __int16 *)(v1 + 12) - 1, *(_WORD *)(v1 + 12) = v7, a1 = v1, v7 << 16 != 0) )
        {
          result = 3;
          if ( *(_BYTE *)(v1 + 313) == 0 )
            return result;
          if ( *(_BYTE *)(v1 + 313) == 3 )
            v8 = 13;
          else
            v8 = 12;
          sub_800E9250(v1, v8);
          a1 = v1;
        }
      }
    }
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 2u);
  }
  return result;
}

