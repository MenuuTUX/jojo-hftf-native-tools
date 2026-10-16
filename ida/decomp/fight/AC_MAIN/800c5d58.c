// sub_800C5D58
int __fastcall sub_800C5D58(int a1)
{
  int result; // $v0

  result = dword_80066CA8 & 4;
  if ( (dword_80066CA8 & 4) != 0 )
  {
    result = *(unsigned __int16 *)(a1 + 22) - 8;
    if ( *(__int16 *)(a1 + 22) >= 217 )
    {
      *(_WORD *)(a1 + 22) = result;
      if ( (__int16)result < 216 )
        *(_WORD *)(a1 + 22) = 216;
      result = *(unsigned __int16 *)(a1 + 22);
      LOWORD(dword_80066CC8[1]) = *(_WORD *)(a1 + 22);
    }
  }
  return result;
}

