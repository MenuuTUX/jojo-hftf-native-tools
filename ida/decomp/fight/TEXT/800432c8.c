// sub_800432C8
unsigned int sub_800432C8()
{
  unsigned int result; // $v0

  result = *(_DWORD *)dword_800629F4 & 0xD0FFFFFF | 0x20000000;
  *(_DWORD *)dword_800629F4 = result;
  return result;
}

