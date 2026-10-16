// sub_8004ACD4
int __fastcall sub_8004ACD4(unsigned __int8 a1, int a2)
{
  int v3; // $v0
  int result; // $v0

  v3 = a1;
  if ( dword_800630C4 == 12 )
  {
    dword_800630C4 = 13;
    v3 = a1;
  }
  if ( v3 == 2 )
  {
    if ( dword_800630C4 == 13 )
    {
      result = 14;
      if ( (byte_800630B8 & 0x10) == 0 )
      {
        dword_800630C4 = 14;
        dword_800630C0[0] = 2;
        dword_800630C8 = 21;
        return ++dword_800630DC;
      }
      return result;
    }
    if ( dword_800630C4 == 14 )
    {
      if ( dword_800630C8 == 21 )
      {
        result = 22;
        if ( (byte_800630B8 & 0x10) == 0 )
        {
          dword_800630C0[0] = 2;
          dword_800630C4 = 14;
          dword_800630C8 = 22;
          dword_800630D8 = 0;
        }
        return result;
      }
      if ( dword_800630C8 == 22 )
      {
        result = 23;
        if ( (byte_800630B8 & 2) == 0 )
        {
          result = dword_800630D8 < 301;
          if ( dword_800630D8 >= 301 )
          {
            result = 3;
            dword_800630C0[0] = 3;
            if ( dword_80098D3C != 0 )
              return ((int (__fastcall *)(int, int))dword_80098D3C)(5, a2);
          }
          return result;
        }
LABEL_17:
        dword_800630C0[0] = 2;
        dword_800630C4 = 14;
        dword_800630C8 = result;
        return result;
      }
      result = 24;
      if ( dword_800630C8 == 23 )
        goto LABEL_17;
      if ( dword_800630C8 == 24 )
      {
        result = (unsigned __int8)byte_800630B8;
        if ( byte_800630B8 == 2 )
        {
          dword_800630C0[0] = 1;
          result = 11;
          dword_800630C4 = 11;
          dword_800630C8 = 0;
          if ( dword_80098D3C != 0 )
            return ((int (__fastcall *)(int, int))dword_80098D3C)(2, a2);
        }
      }
    }
    else
    {
      result = (unsigned int)(dword_800630C4 - 16) < 2;
      if ( (unsigned int)(dword_800630C4 - 16) < 2 )
      {
        result = dword_800630EC;
        if ( dword_800630EC == 0 )
        {
          result = byte_800630B8 & 2;
          if ( (byte_800630B8 & 2) == 0 )
          {
            dword_800630C0[0] = 1;
            dword_800630C4 = 11;
            if ( dword_80098D38 != nullptr && dword_800630A0 != 0 )
              dword_80098D38(5, a2);
            result = (int)dword_80098D34;
            if ( dword_80098D34 != nullptr )
            {
              result = dword_800630A0;
              if ( dword_800630A0 != 0 )
                return dword_80098D34(5, a2);
            }
          }
        }
      }
    }
  }
  else
  {
    result = byte_800630B8 & 0x10;
    if ( (byte_800630B8 & 0x10) != 0 )
    {
      dword_800630C0[0] = 2;
      dword_800630C4 = 12;
    }
    else
    {
      result = 1;
      if ( (unsigned int)(dword_800630C4 - 16) < 2 )
      {
        dword_800630C0[0] = 1;
        dword_800630C4 = 11;
        return 11;
      }
    }
  }
  return result;
}

