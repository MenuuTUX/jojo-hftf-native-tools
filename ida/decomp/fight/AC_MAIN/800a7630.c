// sub_800A7630
int sub_800A7630()
{
  int result; // $v0
  int v1; // $v0
  char v2; // $v0
  bool v3; // dc

  result = -2147024896;
  if ( byte_80066C6C != 3 )
  {
    if ( byte_80066C6C == 5
      || byte_80066C6C == 0
      || (result = SBYTE1(dword_8006CE40[4]), SBYTE1(dword_8006CE40[4]) != 3) )
    {
      result = (unsigned __int8)byte_80066CA5[2];
      if ( byte_80066CA5[2] != 0 )
      {
        result = BYTE1(dword_80066CA8);
        if ( BYTE1(dword_80066CA8) == 0 )
        {
          result = (unsigned __int8)byte_80066CA2;
          if ( byte_80066CA2 == 0 )
          {
            v1 = BYTE1(dword_8006D2DC[1]) - 1;
            --BYTE1(dword_8006D2DC[1]);
            if ( byte_80066CC4 != 0 )
            {
              result = v1 << 24;
              if ( result >= 0 )
                return result;
            }
            else
            {
              result = v1 << 24;
              if ( result != 0 )
                return result;
            }
            v2 = 99;
            if ( byte_80066CC4 == 0 )
              v2 = 70;
            BYTE1(dword_8006D2DC[1]) = v2;
            --LOBYTE(dword_8006D2DC[1]);
            result = -2146631680;
            if ( (dword_8006D2DC[1] & 0x80) != 0 )
            {
              LOWORD(dword_8006D2DC[1]) = 0;
              v3 = sub_800A77EC((int)dword_800CDD50) != 0;
              result = 1;
              if ( !v3 && (v3 = sub_800A77EC((int)&dword_800CE0E0) == 0, result = 1, v3) )
              {
                byte_80066CAD[1] = 1;
                BYTE1(dword_80066CA8) = 1;
              }
              else
              {
                BYTE1(dword_8006D2DC[1]) = 1;
              }
            }
          }
        }
      }
    }
  }
  return result;
}

