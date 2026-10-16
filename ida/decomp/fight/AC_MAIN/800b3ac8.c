// sub_800B3AC8
BOOL __fastcall sub_800B3AC8(int a1)
{
  BOOL result; // $v0

  result = false;
  if ( *(_BYTE *)(a1 + 509) == 0 )
  {
    result = false;
    if ( (*(_WORD *)(a1 + 460) & 0xA000) != 0 )
      return (*(_WORD *)(a1 + 470) & 0x20) != 0;
  }
  return result;
}

