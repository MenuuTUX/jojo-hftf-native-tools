// sub_800A2DFC
int *sub_800A2DFC()
{
  unsigned __int16 v0; // $v0
  unsigned __int16 v1; // $v1
  int *result; // $v0

  result = (int *)((v0 | v1) & 0x840);
  if ( result != nullptr )
  {
    sub_8002438C(138);
    byte_8006CE58 = 100;
    dword_8006CE40[4] = 16843265;
    byte_8006CE54[1] = 1;
    byte_8006CE54[0] = 0;
    byte_8006CE56 = 0;
    byte_8006CE5A = 0;
    byte_8006CE59 = 127;
    return dword_8006CE30;
  }
  return result;
}

