// sub_800E2090
int __fastcall sub_800E2090(_BYTE *a1)
{
  bool v2; // dc
  int result; // $v0
  unsigned __int8 v4; // $v0

  result = (unsigned __int8)a1[397];
  v2 = result == 0;
  LOBYTE(result) = result - 1;
  if ( v2 )
  {
    sub_80026A04((int)a1);
    result = -1;
    if ( (char)a1[77] == -1 )
    {
      if ( sub_800B1094((int)a1) )
        return sub_800B10C0((int)a1);
      else
        return sub_800AF7EC((int)a1);
    }
  }
  else
  {
    a1[397] = result;
    result = (unsigned __int8)result;
    if ( (_BYTE)result == 0 )
    {
      v4 = a1[403] + 1;
      a1[403] = v4;
      result = v4 < 3u;
      if ( result != 0 )
      {
        sub_800BB2A4((int)a1, 49);
        a1[397] = 2;
        return 2;
      }
    }
  }
  return result;
}

