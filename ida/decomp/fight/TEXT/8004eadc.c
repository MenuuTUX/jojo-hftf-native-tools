// sub_8004EADC
int sub_8004EADC()
{
  int result; // $v0

  do
    result = *(_WORD *)((_BYTE *)&JOY_STAT + dword_800635E4 - 528486464) & 2;
  while ( result == 0 );
  return result;
}

