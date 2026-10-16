// sub_800E1750
int __fastcall sub_800E1750(_BYTE *a1)
{
  int result; // $v0
  int v2; // $v1

  result = (unsigned __int8)a1[517];
  if ( a1[517] == 0 )
  {
    result = 1;
    if ( a1[8] != 0 )
    {
      result = -2146500608;
      if ( a1[8] == 1 )
        return off_800E97FC[(unsigned __int8)a1[356]]();
    }
    else
    {
      v2 = (unsigned __int8)a1[529];
      a1[8] = 1;
      a1[357] = 0;
      if ( v2 != 0 )
      {
        a1[356] = 0;
      }
      else
      {
        a1[356] = 6;
        return 6;
      }
    }
  }
  return result;
}

