// sub_800A6938
int sub_800A6938()
{
  byte_8006D301 = 0;
  sub_800A777C();
  LOBYTE(dword_80066CB4[3]) = 0;
  LOBYTE(word_80066CC6) = 0;
  LOBYTE(dword_80066CB4[0]) = 0;
  byte_80066CB3 = 0;
  byte_80066CA2 = 0;
  byte_80066CB1 = 0;
  byte_80066CB0 = 0;
  BYTE1(dword_80066CC8[0]) = 0;
  BYTE1(dword_80066CA8) = 0;
  sub_8002B08C(2u);
  sub_8002B180(2u);
  sub_800A7408((int)dword_800CDD50);
  sub_800A7408((int)&dword_800CE0E0);
  sub_800A7408((int)byte_800CD268);
  sub_800A7408((int)&byte_800CD5F8);
  if ( byte_8006D2D2 != 0 )
    return sub_800A6D04();
  else
    return sub_800A6A00();
}

