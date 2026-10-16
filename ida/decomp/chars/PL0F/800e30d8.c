// sub_800E30D8
int __fastcall sub_800E30D8(char *a1)
{
  int result; // $v0
  unsigned __int8 v4; // $v0

  if ( a1[397] != 0 )
  {
    LOBYTE(result) = a1[397] - 1;
    a1[397] = result;
    result = (unsigned __int8)result;
    if ( (_BYTE)result == 0 )
    {
      v4 = a1[403] + 1;
      a1[403] = v4;
      result = v4 < 3u;
      if ( result != 0 )
      {
        sub_800BB2A4((int)a1, 62);
        a1[397] = 2;
        return 2;
      }
    }
  }
  else
  {
    sub_80026A04((int)a1);
    result = -1;
    if ( a1[77] == -1 )
      return sub_800AF7EC((int)a1);
  }
  return result;
}

