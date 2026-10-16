// sub_800453DC
BOOL sub_800453DC()
{
  BOOL result; // $v0

  result = false;
  if ( (*(int *)((char *)&I_MASK + dword_80062FD0 - 528486512) & 1) != 0 )
    return (*(_DWORD *)dword_80062FD0 & 1) != 0;
  return result;
}

