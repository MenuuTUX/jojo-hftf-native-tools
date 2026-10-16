// sub_800FC640
int __fastcall sub_800FC640(int a1)
{
  int v2; // $s0
  int result; // $v0
  int v4; // $s2
  unsigned int v5; // $v1
  unsigned int v6; // $v1
  char v7; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 368);
  if ( byte_80066CA2 == 0 )
  {
    sub_80026A04(a1);
    *(_WORD *)(a1 + 256) = 0;
    if ( *(_BYTE *)(v2 + 506) == 8 )
    {
      *(_BYTE *)(a1 + 1) = 0;
      v6 = *(unsigned __int8 *)(v2 + 411);
      v7 = v6 - 3;
      if ( v6 < 0x40 )
      {
        ++*(_BYTE *)(a1 + 5);
        *(_BYTE *)(v2 + 411) = 63;
        *(_BYTE *)(v4 + 408) = 0;
        return 63;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 0;
      v5 = *(unsigned __int8 *)(v2 + 411);
      if ( v5 < 0x40 )
      {
        *(_BYTE *)(v2 + 411) = 63;
        result = *(unsigned __int8 *)(a1 + 5) + 1;
        *(_BYTE *)(a1 + 5) = result;
        *(_BYTE *)(v4 + 408) = 0;
        return result;
      }
      v7 = v5 - 3;
    }
    *(_BYTE *)(v2 + 411) = v7;
    *(_BYTE *)(v4 + 408) = 1;
    return 1;
  }
  return result;
}

