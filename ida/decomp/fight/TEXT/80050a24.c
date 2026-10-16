// sub_80050A24
BOOL sub_80050A24()
{
  BOOL result; // $v0

  result = false;
  if ( (*(int *)((char *)&I_MASK + dword_80063644 - 528486512) & 1) != 0 )
    return (*(_DWORD *)dword_80063644 & 1) != 0;
  return result;
}

