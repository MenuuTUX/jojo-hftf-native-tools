// sub_800350E8
int __fastcall sub_800350E8(int a1)
{
  int result; // $v0
  bool v2; // dc
  __int16 v3; // $v0

  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      v2 = *(unsigned __int16 *)(a1 + 238) >= 0xFFu;
      --*(_WORD *)(a1 + 12);
      if ( !v2 )
      {
        v3 = *(_WORD *)(a1 + 240) + 2;
        *(_WORD *)(a1 + 240) = v3;
        *(_WORD *)(a1 + 238) = v3;
      }
      if ( *(_BYTE *)(a1 + 11) != 0 )
        result = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
      else
        result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 104) = result;
    }
    else
    {
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
  }
  else
  {
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = result;
    }
    else
    {
      *(_BYTE *)(a1 + 6) = 1;
      *(_WORD *)(a1 + 12) = 96;
      return 96;
    }
  }
  return result;
}

