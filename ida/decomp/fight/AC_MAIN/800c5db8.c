// sub_800C5DB8
int __fastcall sub_800C5DB8(int a1)
{
  int result; // $v0
  bool v2; // dc

  if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    result = dword_80066CA8 & 4;
    if ( (dword_80066CA8 & 4) != 0 )
    {
      result = *(unsigned __int16 *)(a1 + 18) - 8;
      if ( *(__int16 *)(a1 + 18) >= 305 )
      {
        *(_WORD *)(a1 + 18) = result;
        v2 = (__int16)result >= 304;
        result = 304;
        if ( !v2 )
          *(_WORD *)(a1 + 18) = 304;
      }
    }
  }
  else
  {
    result = dword_80066CA8 & 4;
    if ( (dword_80066CA8 & 4) != 0 )
    {
      result = *(__int16 *)(a1 + 18) < 64;
      if ( *(__int16 *)(a1 + 18) < 64 )
      {
        result = *(__int16 *)(a1 + 22) < 65;
        v2 = *(__int16 *)(a1 + 22) < 65;
        *(_WORD *)(a1 + 18) += 8;
        if ( !v2 )
        {
          *(_WORD *)(a1 + 18) = 64;
          return 64;
        }
      }
    }
  }
  return result;
}

