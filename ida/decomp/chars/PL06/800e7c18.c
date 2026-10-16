// sub_800E7C18
int __fastcall sub_800E7C18(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int v4; // $s3
  int result; // $v0
  int v6; // $v0
  unsigned int v7; // $a0
  int v8; // $v1
  int v9; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  v4 = *(_DWORD *)(v2 + 372);
  result = -1;
  if ( byte_80066CA2 == 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 7) = 5;
    }
    else
    {
      v6 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v6;
      if ( v6 << 16 == 0 )
        ++*(_BYTE *)(a1 + 7);
      if ( *(_BYTE *)(v2 + 517) != 0 )
      {
        sub_80026A04(a1);
        if ( *(unsigned __int8 *)(v3 + 411) < 0x7Fu )
        {
          *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
          v7 = *(unsigned __int8 *)(v3 + 411);
          if ( v7 < 0x7F )
          {
            v8 = *(__int16 *)(v2 + 106);
            v9 = *(__int16 *)(a1 + 106) - v8;
            if ( v9 < 0 )
              v9 = v8 - *(__int16 *)(a1 + 106);
            if ( v9 >= 105 )
            {
              *(_BYTE *)(v3 + 411) = v7 + 4;
              if ( (unsigned __int8)(v7 + 4) >= 0x7Fu )
                *(_BYTE *)(v3 + 411) = 127;
            }
          }
        }
        sub_800E83D0(a1);
      }
    }
    if ( *(_BYTE *)(v2 + 506) != 8 || *(_BYTE *)(v2 + 6) != 0 || (result = 1, *(_BYTE *)(v4 + 355) != 0) )
    {
      ++*(_BYTE *)(a1 + 5);
      result = 1;
    }
    *(_BYTE *)(v2 + 408) = 1;
  }
  return result;
}

