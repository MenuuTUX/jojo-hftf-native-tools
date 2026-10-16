// sub_800FF978
int __fastcall sub_800FF978(int a1)
{
  unsigned __int16 v1; // $v0
  int result; // $v0
  int v3; // $v0
  int v4; // $v1

  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    v4 = *(__int16 *)(a1 + 12);
    *(_BYTE *)(a1 + 1) = byte_80066C61 & 1;
    if ( v4 == 0 )
      ++*(_BYTE *)(a1 + 5);
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
  }
  else
  {
    if ( *(unsigned __int16 *)(a1 + 238) < 0x3Fu )
    {
      v1 = *(_WORD *)(a1 + 240) + 6;
      *(_WORD *)(a1 + 240) = v1;
      *(_WORD *)(a1 + 238) = v1;
      if ( v1 >= 0x40u )
      {
        *(_BYTE *)(a1 + 176) = 0;
        *(_WORD *)(a1 + 240) = 63;
        *(_WORD *)(a1 + 238) = 63;
      }
    }
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = result;
    }
    else
    {
      v3 = *(unsigned __int8 *)(a1 + 6);
      *(_WORD *)(a1 + 12) = 20;
      result = v3 + 1;
      *(_BYTE *)(a1 + 6) = result;
    }
  }
  return result;
}

