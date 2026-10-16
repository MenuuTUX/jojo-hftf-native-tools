// sub_800E0350
void __noreturn sub_800E0350()
{
  word_80066C4E = 0;
  word_80066C4C = 0;
  word_80066C4A = 0;
  word_80066C48 = 0;
  byte_80066C69 = 1;
  byte_80066C6A = 0;
  byte_80066C6B = 0;
  sub_80024DC4();
  sub_80027FA8();
  sub_80010914(1);
  while ( 1 )
  {
    ++byte_80066C61;
    (*((void (__fastcall **)(__int16 *, char *))&loc_800E1B38 + (unsigned __int16)word_80066C48))(
      &word_80066C48,
      byte_8006D2D0);
    if ( byte_80066C69 != 0 )
    {
      sub_80029300(7u);
      sub_80029300((unsigned __int8)&byte_80066CAD[2147062624]);
      sub_8001F0A8();
      sub_8002C9EC();
    }
    sub_80025BF8();
    sub_80010914(1);
  }
}

