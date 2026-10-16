// sub_800BAD88
int __fastcall sub_800BAD88(unsigned __int16 a1, _BYTE *a2)
{
  int result; // $v0

  if ( a1 == 0x2000 )
  {
    *a2 = 1;
    return 1;
  }
  else
  {
    if ( a1 >= 0x2001u )
    {
      if ( a1 == 0x4000 )
      {
        *a2 = 2;
        return 2;
      }
      result = 255;
      if ( a1 == 0x8000 )
      {
        *a2 = 3;
        return 3;
      }
    }
    else
    {
      result = 255;
      if ( a1 == 4096 )
      {
        *a2 = 0;
        return result;
      }
    }
    *a2 = -1;
  }
  return result;
}

