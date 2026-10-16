// sub_800A2070
// write access to const memory has been detected, the output may be wrong!
int sub_800A2070()
{
  int v0; // $a0

  byte_800A36C8 = 0;
  byte_800A36C9[0] = 0;
  v0 = byte_80066C6A >> 1;
  byte_8006D2D4[v0] = 0;
  byte_8006D2D0[(v0 ^ 1) + (_DWORD)(&byte_8006D2D5 + 2147036463)] = 2;
  byte_8006D2D1 = 0;
  return 0;
}

