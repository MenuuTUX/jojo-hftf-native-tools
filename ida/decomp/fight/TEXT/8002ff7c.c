// sub_8002FF7C
int __fastcall sub_8002FF7C(int a1)
{
  int v2; // $s0
  int v3; // $s2
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 128);
  if ( *(unsigned __int8 *)(v2 + 5) >= 2u )
    return sub_80030318(a1);
  sub_80030348(a1);
  result = -2147024896;
  if ( *(_BYTE *)(a1 + 4) == 1 )
  {
    result = byte_80077EB5;
    if ( byte_80077EB5 != 0 )
    {
      result = *(char *)(v3 + 8);
      if ( *(_BYTE *)(v3 + 8) != 0 )
      {
        if ( *(_BYTE *)(v2 + 4) != 0 || *(char *)(v3 + 9) == -1 )
        {
          result = byte_80066C61 & 8;
          if ( (byte_80066C61 & 8) != 0 )
          {
            result = *(unsigned __int8 *)(a1 + 1) ^ 1;
            *(_BYTE *)(a1 + 1) = result;
          }
        }
        else
        {
          return sub_80030318(a1);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 1) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 0;
    }
  }
  return result;
}

