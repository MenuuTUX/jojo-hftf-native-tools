// sub_800BC19C
int __fastcall sub_800BC19C(char a1, char a2)
{
  unsigned int v2; // $v1
  __int16 v3; // $a2
  char v4; // $v1
  unsigned __int16 v5; // $a2

  v2 = (a2 & 0xF) + (byte_800DAE58 & 1) + (a1 & 0xF);
  v3 = (a2 & 0xF) + (byte_800DAE58 & 1) + (a1 & 0xF);
  if ( v2 >= 0xA )
    v3 = (v2 - 10) | 0x10;
  v4 = (a2 & 0xF0) + v3 + (a1 & 0xF0);
  v5 = (a2 & 0xF0) + v3 + (a1 & 0xF0);
  if ( v5 < 0x9Au )
  {
    byte_800DAE58 = 0;
  }
  else
  {
    LOBYTE(v5) = v4 + 96;
    byte_800DAE58 = 1;
  }
  return (unsigned __int8)v5;
}

