// sub_800432F0
unsigned int sub_800432F0()
{
  unsigned int result; // $v0

  result = *(_DWORD *)dword_800629F4 & 0xD0FFFFFF | 0x22000000;
  *(_DWORD *)dword_800629F4 = result;
  return result;
}

