// sub_800FCE7C
int __fastcall sub_800FCE7C(_BYTE *a1)
{
  int result; // $v0
  char v3; // $v1

  if ( a1[6] != 0 )
  {
    result = (unsigned __int8)a1[224] - 6;
    a1[224] = result;
    a1[228] = result;
    a1[232] = result;
    if ( (unsigned __int8)result < 0x51u )
    {
      ++a1[5];
      return sub_80025A50((int)a1, 1u);
    }
  }
  else
  {
    sub_80026A04((int)a1);
    result = 112;
    if ( a1[79] == 4 )
    {
      a1[224] = 112;
      a1[228] = 112;
      a1[184] = 0x80;
      v3 = a1[224];
      result = (unsigned __int8)a1[6] + 1;
      a1[6] = result;
      a1[232] = v3;
    }
  }
  return result;
}

