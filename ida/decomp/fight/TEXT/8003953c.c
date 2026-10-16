// _putchar_flash
void putchar_flash()
{
  if ( dword_8005C2D4 > 0 )
  {
    write();
    dword_8005C2D4 = 0;
  }
}

