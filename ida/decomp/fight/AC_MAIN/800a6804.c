// sub_800A6804
int sub_800A6804()
{
  char *v0; // $a0
  unsigned int i; // $v1
  int *v2; // $a0
  unsigned int j; // $v1
  int *v4; // $a0
  unsigned int k; // $v1
  unsigned __int8 *v6; // $v0
  int result; // $v0

  sub_80023A60();
  sub_800A74F8();
  v0 = byte_80066CA0;
  for ( i = 0; i < 0x34; ++i )
    *v0++ = 0;
  v2 = dword_800D0880;
  for ( j = 0; j < 0x88; ++j )
  {
    *(_BYTE *)v2 = 0;
    v2 = (int *)((char *)v2 + 1);
  }
  v4 = dword_800DAD10;
  for ( k = 0; k < 0x140; ++k )
  {
    *(_BYTE *)v4 = 0;
    v4 = (int *)((char *)v4 + 1);
  }
  byte_800CDE86 = 0;
  byte_800CE216 = 1;
  byte_800CDE87 = byte_8006D2D4[0];
  byte_800CE217 = byte_8006D2D5;
  byte_800CDF64 = byte_8006D2D6;
  byte_800CE2F4 = byte_8006D2D7;
  if ( byte_80066C6C == 0 )
  {
    v6 = (unsigned __int8 *)dword_800CAF74 + (unsigned __int8)byte_800A36CC[0];
LABEL_12:
    result = *v6;
    goto LABEL_13;
  }
  if ( byte_80066C6C != 5 )
  {
    v6 = (unsigned __int8 *)&dword_800CAF34[2 * SLOBYTE(dword_8006CE40[4])] + (unsigned __int8)byte_8006D2D0[0];
    goto LABEL_12;
  }
  result = 8;
LABEL_13:
  LOBYTE(dword_8006D2EC[1]) = result;
  byte_8006D2D2 = 0;
  return result;
}

