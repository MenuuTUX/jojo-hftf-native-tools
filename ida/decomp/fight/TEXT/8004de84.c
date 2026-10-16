// sub_8004DE84
int sub_8004DE84()
{
  int result; // $v0

  result = 0;
  if ( (*(int *)((char *)&I_MASK + dword_800635E0 - 528486512) & 1) != 0 )
  {
    result = 0;
    if ( (*(_DWORD *)dword_800635E0 & 1) != 0 )
    {
      if ( dword_800635A8 != nullptr )
        dword_800635A8();
      return 1;
    }
  }
  return result;
}

