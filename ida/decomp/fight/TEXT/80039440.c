// _putchar
int __fastcall putchar(char a1)
{
  int result; // $v0
  int v3; // $v0

  if ( a1 == 9 )
  {
    do
    {
      putchar(0x20u);
      result = dword_8005C2D0 & 7;
    }
    while ( (dword_8005C2D0 & 7) != 0 );
  }
  else
  {
    if ( a1 == 10 )
    {
      putchar(0xDu);
      dword_8005C2D0 = 0;
    }
    else if ( (byte_8005C241[(unsigned __int8)a1] & 0x97) != 0 )
    {
      ++dword_8005C2D0;
    }
    if ( dword_8005C2D4 >= 32 )
    {
      write();
      dword_8005C2D4 = 0;
    }
    v3 = dword_8005C2D4;
    byte_800973A8[dword_8005C2D4] = a1;
    result = v3 + 1;
    dword_8005C2D4 = result;
  }
  return result;
}

