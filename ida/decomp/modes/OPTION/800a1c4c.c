// sub_800A1C4C
void __noreturn sub_800A1C4C()
{
  char *v0; // $a0
  unsigned int i; // $v1

  sub_80024DC4();
  v0 = &byte_800959E8;
  for ( i = 0; i < 0xA; ++i )
    *v0++ = 0;
  sub_80027E64();
  sub_8002CAB0();
  sub_8002D138();
  sub_80010914(1);
  while ( 1 )
  {
    (*((void (__fastcall **)(int *, char *))&loc_800A7700 + (unsigned __int16)dword_80066C48))(
      &dword_80066C48,
      &byte_800959E8);
    if ( dword_80066C48 != 0 )
    {
      sub_80029300(7u);
      sub_8001F0A8();
      sub_8002CB7C();
      sub_8002CBE4();
    }
    sub_80010914(1);
  }
}

