// sub_800A2EDC
int sub_800A2EDC()
{
  unsigned __int16 v0; // $v0
  unsigned __int16 v1; // $v1
  int result; // $v0

  result = (v0 | v1) & 0x840;
  if ( result != 0 )
  {
    sub_8002438C(138);
    byte_8006D1E0 = 0;
    byte_800959E9 = 3;
    return sub_800239D8(byte_8006CE5A);
  }
  return result;
}

