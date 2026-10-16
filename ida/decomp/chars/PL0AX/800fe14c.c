// sub_800FE14C
int __fastcall sub_800FE14C(int a1)
{
  int v2; // $s1
  int v3; // $a0
  int result; // $v0
  unsigned int v5; // $a0
  int v6; // $v1
  int v7; // $v1
  __int16 v8; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  if ( byte_80066CA2 == 0 )
  {
    sub_80026A04(a1);
    v5 = *(unsigned __int8 *)(a1 + 7);
    if ( (v5 < 2 || *(_BYTE *)(v2 + 517) != 0 && *(_BYTE *)(v2 + 506) == 9 && (v5 != 3 || *(_BYTE *)(v2 + 543) == 0))
      && (*(_BYTE *)(a1 + 4) != 6 || *(_BYTE *)(v2 + 78) == 119) )
    {
      if ( *(char *)(a1 + 77) != -1 )
      {
        result = *(unsigned __int8 *)(a1 + 7);
        if ( *(_BYTE *)(a1 + 7) != 0 )
        {
          v7 = *(unsigned __int8 *)(a1 + 7);
          *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
          *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
          result = 4;
          if ( v7 == 4 )
          {
            result = *(unsigned __int16 *)(a1 + 106) + *(unsigned __int16 *)(v2 + 180);
            v8 = *(_WORD *)(a1 + 110) - 12;
            *(_WORD *)(a1 + 106) = result;
            *(_WORD *)(a1 + 110) = v8;
          }
        }
        return result;
      }
      if ( *(_BYTE *)(a1 + 4) == 14 )
      {
        *(_BYTE *)(a1 + 1) = *(_BYTE *)(a1 + 1) == 0;
        *(_WORD *)(a1 + 238) -= 7;
        v6 = *(__int16 *)(a1 + 238);
        result = *(unsigned __int16 *)(a1 + 240) + 4;
        *(_WORD *)(a1 + 240) = result;
        if ( v6 >= 0 )
          return result;
      }
    }
    return sub_800FF0FC(a1);
  }
  if ( *(_BYTE *)(a1 + 4) == 14 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
    if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 )
      sub_800FF0FC(a1);
  }
  result = (unsigned int)*(unsigned __int8 *)(a1 + 4) - 21 < 2;
  if ( (unsigned int)*(unsigned __int8 *)(a1 + 4) - 21 < 2 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    result = 9;
    if ( *(_BYTE *)(v2 + 517) == 0 || *(_BYTE *)(v2 + 506) != 9 )
      return sub_800FF0FC(a1);
  }
  return result;
}

