// sub_8004AF5C
int __fastcall sub_8004AF5C(unsigned __int8 a1, int a2)
{
  int v2; // $v1
  int result; // $v0

  if ( a1 == 2 )
  {
    v2 = a1;
    if ( byte_800630A4 != 14 )
      goto LABEL_7;
    if ( (((unsigned __int8)byte_800630CD ^ (unsigned __int8)byte_800630A5) & 0x80) != 0 )
    {
      dword_800630C4 = 15;
      dword_800630C0[0] = a1;
      dword_800630E0 = 3;
    }
    byte_800630CD = byte_800630A5;
  }
  v2 = a1;
LABEL_7:
  result = 5;
  if ( v2 == 5 )
  {
    if ( (byte_800630B8 & 0x10) != 0 )
    {
      dword_800630C0[0] = 2;
      result = 12;
      dword_800630C4 = 12;
      if ( dword_80098D34 != nullptr )
      {
        result = dword_800630A0;
        if ( dword_800630A0 != 0 )
          return dword_80098D34(5, a2);
      }
    }
    else
    {
      dword_800630C0[0] = 1;
      dword_800630C4 = 11;
      return 11;
    }
  }
  return result;
}

