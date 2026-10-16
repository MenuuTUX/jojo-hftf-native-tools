// sub_8002B008
int __fastcall sub_8002B008(int a1, unsigned __int8 a2)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 310) != 0 )
  {
    result = a2;
    if ( *(_BYTE *)(a1 + 310) == 1 )
    {
      if ( a2 != 0 )
      {
        result = byte_8008EBC8 & 0xFD;
        byte_8008EBC8 &= ~2u;
      }
      else
      {
        result = (unsigned __int8)byte_8008EBC8 | 2;
        byte_8008EBC8 |= 2u;
      }
    }
  }
  else if ( a2 != 0 )
  {
    result = byte_8008EBC8 & 0xFE;
    byte_8008EBC8 &= ~1u;
  }
  else
  {
    result = (unsigned __int8)byte_8008EBC8 | 1;
    byte_8008EBC8 |= 1u;
  }
  return result;
}

