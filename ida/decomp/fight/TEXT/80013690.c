// sub_80013690
int __fastcall sub_80013690(_BYTE *a1)
{
  int v2; // $v0
  int result; // $v0

  if ( (a1[23] & 1) != 0 )
  {
    a1[30] = 18;
    sub_80015BBC((int)a1);
    v2 = (unsigned __int8)a1[2];
    a1[33] = -106;
    result = v2 + 1;
    a1[2] = result;
  }
  else
  {
    a1[22] = 1;
    a1[1] = 1;
    a1[5] = 0;
    return 1;
  }
  return result;
}

