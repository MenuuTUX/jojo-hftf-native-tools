// sub_800FD7C4
int __fastcall sub_800FD7C4(int a1)
{
  _BYTE *v2; // $s1
  int v3; // $v1
  int result; // $v0
  int *v5; // $v1
  int v6; // $v0
  int v7; // $v0
  int v8; // $v1
  int v9; // $v1

  v2 = *(_BYTE **)(a1 + 128);
  v3 = *(unsigned __int8 *)(a1 + 6);
  if ( v3 == 16 )
  {
    *(_BYTE *)(a1 + 6) = 17;
    *(_WORD *)(a1 + 14) = 30;
    *(_BYTE *)(a1 + 232) = 64;
    *(_BYTE *)(a1 + 228) = 64;
    *(_BYTE *)(a1 + 224) = 64;
    v5 = &dword_800FFEBC[2 * *(unsigned __int8 *)(a1 + 9)];
    v6 = *(__int16 *)v5;
    v5 = (int *)((char *)v5 + 2);
    *(_DWORD *)(a1 + 112) = v6 << 8;
    v7 = *(__int16 *)v5;
    v5 = (int *)((char *)v5 + 2);
    *(_DWORD *)(a1 + 120) = v7 << 8;
    *(_DWORD *)(a1 + 116) = *(__int16 *)v5 << 8;
    *(_DWORD *)(a1 + 124) = *((__int16 *)v5 + 1) << 8;
    if ( v2[11] != 0 )
    {
      v8 = -*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 120) = v8;
    }
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 6) < 0x11u )
    {
      result = 21;
      if ( *(_BYTE *)(a1 + 6) != 0 )
        return result;
      result = 16;
      if ( v2[78] == 21 )
      {
        if ( v2[517] != 0 && (unsigned __int8)v2[398] != 255 )
        {
          sub_800FD644(a1, 0);
          result = (unsigned __int8)byte_80066CA2;
          if ( byte_80066CA2 == 0 )
          {
            *(_BYTE *)(a1 + 9) = v2[398];
            result = -2146435072;
            if ( v2[325] == 0 )
            {
              result = *(unsigned __int8 *)(a1 + 10) + (unsigned __int8)byte_800FFEB4[*(unsigned __int8 *)(a1 + 9)];
              *(_BYTE *)(a1 + 10) = result;
            }
          }
          return result;
        }
        result = 16;
      }
      *(_BYTE *)(a1 + 6) = 16;
      return result;
    }
    result = -2147090432;
    if ( v3 != 17 )
      return result;
  }
  result = 1;
  if ( byte_80066CA2 != 0 )
  {
    *(_BYTE *)(a1 + 1) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 10) += byte_800FFEB4[0];
    sub_800FD644(a1, 1);
    sub_800B428C((_DWORD *)a1);
    result = byte_80066C60 & 1;
    v9 = *(unsigned __int16 *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v9;
    *(_BYTE *)(a1 + 1) = result;
    if ( v9 << 16 == 0 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  return result;
}

