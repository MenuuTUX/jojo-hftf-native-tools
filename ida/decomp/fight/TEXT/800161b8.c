// sub_800161B8
int __fastcall sub_800161B8(_WORD *a1, int a2)
{
  int result; // $v0

  if ( a1[2] != 0 )
  {
    if ( a1[2] == 1 )
    {
      result = sub_80027FF4();
      if ( result != 0 )
      {
        result = (unsigned __int16)a1[2] + 1;
        a1[2] = result;
      }
    }
    else
    {
      byte_8006D1E0 = 0;
      result = 12;
      if ( *(_BYTE *)(a2 + 20) != 0 )
      {
        *(_BYTE *)(a2 + 20) = 1;
        *a1 = 12;
        a1[3] = 0;
        a1[2] = 0;
        a1[1] = 0;
      }
      else
      {
        return sub_80016F88();
      }
    }
  }
  else
  {
    a1[2] = 1;
    byte_8006D1E0 = 0;
    return -2147024896;
  }
  return result;
}

