// puts
void __fastcall puts(char *a1)
{
  char *v1; // $s0
  int v2; // $a0

  v1 = a1;
  if ( a1 == nullptr )
    v1 = aNull_0;
  while ( 1 )
  {
    v2 = (unsigned __int8)*v1++ << 24;
    if ( v2 == 0 )
      break;
    putchar(SHIBYTE(v2));
  }
  putchar_flash();
}

