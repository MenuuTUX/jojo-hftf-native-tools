// putchar
void __fastcall putchar(char a1)
{
  int v2; // $v0

  if ( a1 == 9 )
  {
    do
      putchar(32);
    while ( (dword_8005C2D0 & 7) != 0 );
  }
  else
  {
    if ( a1 == 10 )
    {
      putchar(13);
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
    v2 = dword_8005C2D4;
    byte_800973A8[dword_8005C2D4] = a1;
    dword_8005C2D4 = v2 + 1;
  }
  if ( dword_8005C2D4 > 0 )
  {
    write();
    dword_8005C2D4 = 0;
  }
}

