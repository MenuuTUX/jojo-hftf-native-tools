// sub_8004EA4C
int sub_8004EA4C()
{
  int v0; // $a0
  bool v1; // dc
  int result; // $v0

  v0 = dword_800635E4;
  *(_DWORD *)dword_800635E0 = -129;
  if ( (*(_WORD *)((_BYTE *)&JOY_STAT + v0 - 528486464) & 0x80) != 0 )
  {
    while ( 1 )
    {
      v1 = chkRC2wait();
      result = 0;
      if ( v1 )
        break;
      if ( (*(_WORD *)((_BYTE *)&JOY_STAT + dword_800635E4 - 528486464) & 0x80) == 0 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    *(__int16 *)((char *)&JOY_CTRL + dword_800635E4 - 528486464) |= 0x10u;
    return 1;
  }
  return result;
}

