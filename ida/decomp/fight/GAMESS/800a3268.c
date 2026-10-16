// sub_800A3268
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800A3268(_BYTE *a1)
{
  int v2; // $a1
  int result; // $v0
  char v4; // $v0
  char v5; // $v1

  v2 = (unsigned __int8)a1[6];
  if ( a1[6] == 0 )
  {
    a1[6] = v2 + 1;
    a1[136] = 0;
    return v2 + 1;
  }
  if ( v2 == 1 )
  {
    sub_800A3434(a1);
    result = (char)a1[136];
    if ( a1[136] == 0 )
      return result;
    v4 = a1[6];
    a1[136] = 0;
    goto LABEL_11;
  }
  result = 3;
  if ( v2 == 2 )
  {
    v5 = a1[4];
    a1[6] = 3;
    a1[136] = 0;
    a1[4] = v5 ^ 1;
    return sub_800A33A8(a1);
  }
  if ( v2 == 3 )
  {
    sub_800A3434(a1);
    result = (char)a1[136];
    if ( a1[136] != 0 )
    {
      v4 = a1[6];
LABEL_11:
      a1[6] = v4 + 1;
      byte_800A36E8 = 1;
      return 1;
    }
  }
  return result;
}

