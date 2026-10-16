// sub_800B37EC
BOOL __fastcall sub_800B37EC(int a1)
{
  int v2; // $v1

  if ( *(_BYTE *)(a1 + 361) != 0 || *(__int16 *)(a1 + 118) > 0 )
    return false;
  v2 = *(_WORD *)(a1 + 470) & 0xB0;
  if ( v2 == 176 || v2 == 144 )
    return true;
  if ( v2 == 48 )
    return true;
  return v2 == 0xA0;
}

