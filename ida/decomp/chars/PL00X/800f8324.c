// sub_800F8324
int __fastcall sub_800F8324(unsigned __int8 *a1)
{
  int result; // $v0
  unsigned __int8 v2; // $v1
  int v3; // $v0
  int v4; // $v1
  int v5; // $v0

  result = 1;
  if ( a1[8] != 0 )
  {
    if ( a1[8] == 1 )
    {
      v2 = a1[228];
      a1[224] -= 8;
      v3 = a1[232];
      a1[228] = v2 - 8;
      v4 = (char)a1[224];
      result = v3 - 8;
      a1[232] = result;
      if ( v4 <= 0 )
      {
        v5 = a1[8];
        a1[224] = 0;
        a1[228] = 0;
        a1[232] = 0;
        result = v5 + 1;
        a1[8] = result;
      }
    }
  }
  else
  {
    result = a1[8] + 1;
    if ( (char)a1[78] == -1 )
    {
      a1[8] = result;
      a1[78] = 0;
      a1[184] = 0x80;
      return 128;
    }
  }
  return result;
}

