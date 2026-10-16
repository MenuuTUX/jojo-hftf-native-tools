// sub_800A1820
void __noreturn sub_800A1820()
{
  byte_80066C65 = 0;
  byte_80066C66 = 0;
  byte_80066C67 = 0;
  word_80066C48 = 0;
  word_80066C4A = 0;
  sub_80024DC4();
  ((void (*)(void))loc_800A1FCC)();
  sub_80027FA8();
  sub_8001EE6C();
  sub_8002CAB0();
  sub_8002D138();
  sub_80010914(1);
  byte_80066C75 = 7;
  byte_80066C76 = 0;
  while ( 1 )
  {
    ++byte_80066C60;
    sub_800A1CFC(&word_80066C48);
    sub_800A18CC(&word_80066C48, byte_8006D2D0);
    sub_800A1CFC(&word_80066C48);
    sub_80010914(1);
  }
}

