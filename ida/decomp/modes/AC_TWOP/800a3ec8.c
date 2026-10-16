// sub_800A3EC8
char *__fastcall sub_800A3EC8(_WORD *a1, int a2)
{
  char *result; // $v0
  int v5; // $v0
  __int16 v6; // $v0

  if ( a1[4] != 0 )
  {
    sub_800A5060();
    v5 = (unsigned __int16)a1[6] - 1;
    a1[6] = v5;
    result = (char *)(v5 << 16);
    if ( (int)result <= 0 )
    {
      result = (char *)(dword_80066CA8 & 8);
      if ( (dword_80066CA8 & 8) != 0 )
      {
        v6 = a1[3];
        a1[5] = 0;
        a1[4] = 0;
        a1[3] = v6 + 1;
        byte_80066CA5[2] = 1;
        byte_800CDF5E = 30;
        byte_800CE2EE = 30;
        BYTE2(dword_800CD470[1]) = 30;
        BYTE2(dword_800CD800[1]) = 30;
        return byte_800CD268;
      }
    }
  }
  else
  {
    a1[4] = 1;
    LOBYTE(dword_80066CA8) = 0;
    byte_80066CA5[2] = 0;
    sub_800A6938();
    sub_800A4EF8(a1, a2);
    a1[6] = 90;
    byte_80066CAD[0] = 0;
    byte_80066CAD[1] = 0;
    result = (char *)sub_80025548(8u, 26, 0);
    if ( result != nullptr )
      result[4] = 0;
  }
  return result;
}

