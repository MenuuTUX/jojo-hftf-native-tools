// sub_800A777C
int sub_800A777C()
{
  char v0; // $v0
  int result; // $v0

  if ( byte_80066C6C != 0 && byte_80066C6C != 5 )
    v0 = byte_800CAF9C[SBYTE1(dword_8006CE40[4])];
  else
    v0 = 99;
  LOBYTE(dword_8006D2DC[1]) = v0;
  result = 70;
  if ( byte_80066CC4 != 0 )
    BYTE1(dword_8006D2DC[1]) = 0;
  else
    BYTE1(dword_8006D2DC[1]) = 70;
  return result;
}

