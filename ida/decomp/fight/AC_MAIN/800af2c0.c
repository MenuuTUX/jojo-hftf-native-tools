// sub_800AF2C0
int __fastcall sub_800AF2C0(unsigned __int8 *a1)
{
  int result; // $v0
  int v2; // $v0

  if ( a1[7] != 0 )
  {
    if ( byte_80066CA5[2] != 0 )
    {
      v2 = a1[5];
      a1[10] = 0;
      a1[9] = 0;
      a1[8] = 0;
      a1[7] = 0;
      a1[6] = 0;
      result = v2 + 1;
      a1[5] = result;
    }
    else
    {
      return sub_80026A04((int)a1);
    }
  }
  else
  {
    a1[7] = 1;
    LOBYTE(dword_80066CA8) = dword_80066CA8 | (a1[310] + 1);
    return sub_800B4AD0((int)a1, 0);
  }
  return result;
}

