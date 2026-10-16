// sub_80034BD4
int __fastcall sub_80034BD4(int a1)
{
  int v1; // $a2
  int result; // $v0
  int v3; // $v1
  int v4; // $v0
  int v5; // $v1
  int v6; // $v1
  int v7; // $v1
  int v8; // $v1
  int v9; // $v1
  int v10; // $v0
  int v11; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  if ( *(_WORD *)(a1 + 12) == 0 )
  {
    ++*(_BYTE *)(a1 + 5);
    byte_80066CB2 = 0;
    return -2147090432;
  }
  v3 = *(unsigned __int8 *)(a1 + 6);
  --*(_WORD *)(a1 + 12);
  if ( v3 != 0 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v11 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
    else
      v11 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = v11;
    result = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 108) = result;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v4 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
    else
      v4 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = v4;
    v5 = *(_DWORD *)(a1 + 112);
    if ( v5 > 0x10000 )
      *(_DWORD *)(a1 + 112) = v5 - 57344;
    result = (unsigned int)*(unsigned __int8 *)(v1 + 344) - 3 < 2;
    if ( (unsigned int)*(unsigned __int8 *)(v1 + 344) - 3 < 2 )
    {
      if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        result = *(__int16 *)(a1 + 106) < 160;
        if ( *(__int16 *)(a1 + 106) >= 160 )
          return result;
      }
      else
      {
        result = *(__int16 *)(a1 + 106) < 225;
        if ( *(__int16 *)(a1 + 106) < 225 )
          return result;
      }
      ++*(_BYTE *)(a1 + 6);
      if ( *(_BYTE *)(v1 + 344) == 3 )
      {
        *(_DWORD *)(a1 + 112) = -131072;
        v6 = *(_BYTE *)(a1 + 4) & 1;
        *(_DWORD *)(a1 + 116) = *((__int16 *)dword_8005BF7C + *(char *)(v1 + 311)) << 8;
        if ( v6 != 0 )
        {
          v7 = -*(_DWORD *)(a1 + 116);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 116) = v7;
        }
        v8 = *(char *)(v1 + 311);
        result = 17;
        if ( v8 == 12 || v8 == 17 )
        {
          result = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 112) = result;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 116) = -131072;
        v9 = *((__int16 *)dword_8005BFB0 + *(char *)(v1 + 311)) << 8;
        result = *(_BYTE *)(a1 + 4) & 2;
        *(_DWORD *)(a1 + 112) = v9;
        if ( result != 0 )
        {
          v10 = *(_DWORD *)(a1 + 116);
          *(_DWORD *)(a1 + 112) = -v9;
          result = -v10;
          *(_DWORD *)(a1 + 116) = result;
        }
      }
    }
  }
  return result;
}

