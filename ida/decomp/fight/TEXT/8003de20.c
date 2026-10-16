// __negsf2
unsigned int __fastcall _negsf2(int a1)
{
  if ( a1 != 0 )
    return a1 ^ 0x80000000;
  else
    return 0;
}

