// sub_800A6A00
int sub_800A6A00()
{
  unsigned __int8 v0; // $s2

  sub_8001EE6C();
  sub_8001F020(0x120u, 0xA0u, dword_800CCAA0);
  sub_800297AC();
  byte_80066C6F = 1;
  BYTE2(dword_80066CA8) = 0;
  byte_80066CAD[0] = 0;
  byte_80066CAC = 0;
  sub_800A6F08(0);
  sub_800A6F08(1);
  if ( BYTE1(dword_8006D2EC[0]) == 0 && byte_80066C6C != 0 && byte_80066C6C != 5 )
  {
    if ( byte_80066CA3 != 0 )
    {
      v0 = byte_8006D2D0[0];
      if ( sub_800A6C84((int)&word_80066C48, (unsigned __int8 *)byte_8006D2D0) != 0 && byte_8006D2D0[0] == 5 )
        v0 = 7;
      sub_8001DFDC(
        *((_BYTE *)&dword_800CDD50[228 * ((unsigned __int8)byte_80066CA4 ^ 1)] + (_DWORD)(&byte_800CE217 + 2146639648))
      + 8,
        v0);
      sub_8001CB94();
      sub_8001C7FC(byte_800CDE87, byte_800CE217);
      sub_8001A6F4(byte_8006D2D1);
      sub_80019D68();
      if ( byte_80066CC4 != 0 )
        sub_80019EB4();
      else
        sub_80019E0C();
      sub_8001984C();
      sub_8001A418();
      sub_8001E868(byte_800CDE87, byte_800CE217);
      sub_8001E7D4(*((_BYTE *)&dword_800CDD50[228 * ((unsigned __int8)byte_80066CA4 ^ 1)]
                   + (_DWORD)(&byte_800CE217 + 2146639648)));
      sub_8001DF98();
      sub_80019CB0(byte_80066CA5[0]);
    }
    else
    {
      sub_8001DDB8();
      sub_8001CB94();
      sub_8001C7FC(byte_800CDE87, byte_800CE217);
      sub_8001A6F4(byte_8006D2D1);
      sub_80019D68();
      sub_80019E0C();
      sub_8001984C();
      sub_8001A418();
      sub_8001E868(byte_800CDE87, byte_800CE217);
      sub_8001DF98();
    }
  }
  BYTE1(dword_8006D2EC[0]) = 0;
  if ( byte_8006D2D1 == 9 )
    return ((int (*)(void))unk_800A4DC0)();
  else
    return sub_800C5808();
}

