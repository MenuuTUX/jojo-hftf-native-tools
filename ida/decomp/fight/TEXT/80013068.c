// sub_80013068
int __fastcall sub_80013068(_BYTE *a1)
{
  int result; // $v0
  int v2; // $v0
  char v3; // $v0

  if ( a1[3] != 0 )
  {
    result = 1;
    if ( a1[3] == 1 )
    {
      v2 = (unsigned __int8)a1[5] - 1;
      a1[5] = v2;
      result = v2 << 24;
      if ( result == 0 )
      {
        v3 = a1[3];
        a1[1] = 1;
        a1[3] = v3 + 1;
        return sub_800155B4(a1);
      }
    }
  }
  else
  {
    ++a1[3];
    a1[5] = -106;
    a1[22] = 1;
    a1[30] = 6;
    return sub_80015BBC((int)a1);
  }
  return result;
}

