// sub_8004A2F8
int __fastcall sub_8004A2F8(char a1, int a2)
{
  int result; // $v0

  result = 0;
  if ( dword_800630E4 <= 0 )
  {
    if ( dword_800630A0 != 0 )
    {
      result = 0;
      if ( dword_800630C0[0] == 1 )
      {
        dword_800630BC = 31;
        dword_800630C0[0] = 2;
        dword_800630C4 = 11;
        return CdSetDebug(a1, a2);
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}

