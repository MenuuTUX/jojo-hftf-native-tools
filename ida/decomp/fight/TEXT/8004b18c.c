// sub_8004B18C
int sub_8004B18C()
{
  int result; // $v0

  dword_800630A0 = 0;
  sub_8004C2D0();
  result = 2;
  dword_800630E8 = 0;
  dword_800630E4 = 0;
  if ( dword_800630C0[0] == 2 )
  {
    if ( dword_800630C4 == 11 || (result = 16, dword_800630C4 == 17) || dword_800630C4 == 16 )
    {
      dword_800630C0[0] = 1;
      dword_800630C4 = 11;
      return (int)dword_800630C0;
    }
  }
  return result;
}

