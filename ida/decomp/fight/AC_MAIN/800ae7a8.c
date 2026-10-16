// sub_800AE7A8
int __fastcall sub_800AE7A8(int a1)
{
  int v1; // $v1
  __int16 v2; // $v0
  __int16 v3; // $v1
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 462) = *(_WORD *)(a1 + 460);
  if ( v1 != 0 )
  {
    v2 = *(_WORD *)(a1 + 472);
    v3 = v2 & 0x58FF;
    if ( (v2 & 0xA000) == 0x2000 )
    {
      *(_WORD *)(a1 + 460) = v3 | 0x8000;
    }
    else if ( (v2 & 0xA000) == 0x8000 )
    {
      *(_WORD *)(a1 + 460) = v3 | 0x2000;
    }
    else
    {
      *(_WORD *)(a1 + 460) = v3;
    }
  }
  else
  {
    *(_WORD *)(a1 + 460) = *(_WORD *)(a1 + 472);
  }
  if ( byte_80066CC4 != 0 && (*(_WORD *)(a1 + 472) & 0xA000) != 0 )
    *(_BYTE *)(a1 + 502) = (*(_WORD *)(a1 + 472) & 0x8000) == 0;
  result = ~*(unsigned __int16 *)(a1 + 462);
  *(_WORD *)(a1 + 470) = *(_WORD *)(a1 + 460) & result;
  return result;
}

