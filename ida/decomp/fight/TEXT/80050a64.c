// sub_80050A64
BOOL sub_80050A64()
{
  BOOL result; // $v0

  result = false;
  if ( (*(int *)((char *)&I_MASK + dword_80063644 - 528486512) & 0x80) != 0 )
    return (*(_DWORD *)dword_80063644 & 0x80) != 0;
  return result;
}

