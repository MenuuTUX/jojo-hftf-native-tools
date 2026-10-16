// sub_8004C4E0
int sub_8004C4E0()
{
  bool v0; // dc
  int result; // $v0

  puts(aCdInit);
  printf("addr=%08x\n", &off_800634E0);
  byte_8006321D = 0;
  byte_8006321C = 0;
  dword_80063204 = nullptr;
  dword_80063200 = nullptr;
  dword_80063210 = 0;
  dword_8006320C = 0;
  ResetCallback();
  InterruptCallback(2, (int)sub_8004CA20);
  for ( *(_BYTE *)dword_800634C4 = 1; (*(_BYTE *)dword_800634D0 & 7) != 0; *(_BYTE *)dword_800634CC = 7 )
  {
    *(_BYTE *)dword_800634C4 = 1;
    *(_BYTE *)dword_800634D0 = 7;
  }
  byte_800634DE = 0;
  byte_800634DD = 0;
  byte_800634DC = 2;
  *(_BYTE *)dword_800634C4 = 0;
  *(_BYTE *)dword_800634D0 = 0;
  *(_DWORD *)dword_800634D4 = 4901;
  sub_8004BE3C(1, nullptr, nullptr, 0);
  if ( (dword_8006320C & 0x10) != 0 )
    sub_8004BE3C(1, nullptr, nullptr, 0);
  v0 = sub_8004BE3C(10, nullptr, nullptr, 0) != 0;
  result = -1;
  if ( !v0 )
  {
    if ( sub_8004BE3C(12, nullptr, nullptr, 0) != 0 )
    {
      return -1;
    }
    else
    {
      v0 = sub_8004B8F4(0, nullptr) != 2;
      result = -1;
      if ( !v0 )
        return 0;
    }
  }
  return result;
}

