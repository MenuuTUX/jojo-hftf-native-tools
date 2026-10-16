// sub_800130F4
int __fastcall sub_800130F4(_BYTE *a1)
{
  int result; // $v0
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v0
  char v6; // $v0

  result = 1;
  if ( a1[3] != 0 )
  {
    if ( a1[3] == 1 )
    {
      v5 = (unsigned __int8)a1[5] - 1;
      a1[5] = v5;
      result = v5 << 24;
      if ( result == 0 )
      {
        v6 = a1[3];
        a1[1] = -1;
        a1[3] = v6 + 1;
        return sub_800155B4(a1);
      }
    }
  }
  else
  {
    v2 = (unsigned __int8)a1[5] - 1;
    a1[5] = v2;
    v3 = v2 << 24 != 0;
    result = -106;
    if ( !v3 )
    {
      a1[5] = -106;
      a1[22] = 1;
      v4 = a1[3];
      a1[30] = 5;
      a1[3] = v4 + 1;
      return sub_80015BBC((int)a1);
    }
  }
  return result;
}

