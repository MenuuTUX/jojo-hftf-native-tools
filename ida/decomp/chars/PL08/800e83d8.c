// sub_800E83D8
int __fastcall sub_800E83D8(int a1)
{
  int v2; // $a0
  int v3; // $a1
  int result; // $v0
  int v5; // $v1
  char *v6; // $a0
  char *v7; // $a0
  char v8; // $v1
  __int16 v9; // $v1
  __int16 v10; // $v0
  int v11; // $v1

  v2 = *(unsigned __int8 *)(a1 + 6);
  v3 = *(_DWORD *)(a1 + 128);
  if ( v2 == 16 )
  {
    *(_BYTE *)(a1 + 6) = 17;
    *(_WORD *)(a1 + 14) = 20;
    *(_WORD *)(a1 + 238) = 31;
    if ( *(_BYTE *)(v3 + 11) != 0 )
    {
      v9 = *(_WORD *)(a1 + 106);
      *(_DWORD *)(a1 + 112) = -524288;
      *(_BYTE *)(a1 + 248) = 16;
      *(_WORD *)(a1 + 106) = v9 - 48;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = 0x80000;
      v10 = *(_WORD *)(a1 + 106);
      *(_BYTE *)(a1 + 248) = 112;
      *(_WORD *)(a1 + 106) = v10 + 48;
    }
    *(_DWORD *)(a1 + 124) = -16384;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_BYTE *)(a1 + 232) = 64;
    *(_BYTE *)(a1 + 228) = 64;
    *(_BYTE *)(a1 + 224) = 64;
  }
  else
  {
    if ( v2 < 17 )
    {
      result = 22;
      if ( v2 == 0 )
      {
        result = 16;
        if ( *(_BYTE *)(v3 + 78) == 22 && (result = 16, *(_BYTE *)(v3 + 517) != 0) )
        {
          v5 = 5 * *(char *)(v3 + 77);
          *(_BYTE *)(a1 + 248) = *((_BYTE *)dword_800EA6F0 + v5);
          v6 = (char *)dword_800EA6F0 + v5 + 1;
          if ( *(_BYTE *)(v3 + 11) != 0 )
          {
            *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106) - *v6;
          }
          else
          {
            *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106) + *v6;
            *(_BYTE *)(a1 + 248) = 0x80 - *(_BYTE *)(a1 + 248);
          }
          v7 = (char *)dword_800EA6F0 + v5 + 2;
          v8 = *v7++;
          *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110) + v8;
          *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) + *v7;
          result = v7[1];
          *(_WORD *)(a1 + 238) = result;
        }
        else
        {
          *(_BYTE *)(a1 + 6) = 16;
        }
      }
      return result;
    }
    result = -2147090432;
    if ( v2 != 17 )
      return result;
  }
  result = 1;
  if ( byte_80066CA2 != 0 )
  {
    *(_BYTE *)(a1 + 1) = 1;
  }
  else
  {
    sub_800B428C((_DWORD *)a1);
    result = byte_80066C60 & 1;
    v11 = *(unsigned __int16 *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v11;
    *(_BYTE *)(a1 + 1) = result;
    if ( v11 << 16 == 0 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  return result;
}

