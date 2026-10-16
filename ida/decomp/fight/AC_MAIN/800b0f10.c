// sub_800B0F10
BOOL __fastcall sub_800B0F10(int a1)
{
  BOOL result; // $v0

  result = false;
  if ( *(_BYTE *)(a1 + 611) != 0 )
    return *(_BYTE *)(a1 + 513) == 0;
  return result;
}

