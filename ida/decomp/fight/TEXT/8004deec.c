// sub_8004DEEC
int sub_8004DEEC()
{
  int v0; // $v1

  if ( (*(__int16 *)((char *)&JOY_CTRL + dword_800635E4 - 528486464) & 2) != 0 )
  {
    *(__int16 *)((char *)&JOY_CTRL + dword_800635E4 - 528486464) = 0;
  }
  else
  {
    dword_800635E8 = 1;
    if ( dword_800635D0 != 0 && dword_80098D98 < 150 )
      ++dword_80098D98;
    if ( dword_800635D4 == 0 && dword_80098D9C < 150 )
      ++dword_80098D9C;
    if ( dword_800635B8 != 0 && dword_800635D4 >= dword_800635D0 )
    {
      dword_800635C4 = 0;
      dword_800635C0 = dword_800635D0;
      if ( !sub_8004E1A0(dword_800635B4 + 240 * dword_800635D0) )
        dword_80063580(0xFFFF);
      v0 = dword_800635C0;
      for ( dword_800635C8 = 0; dword_800635D4 >= dword_800635C0; v0 = dword_800635C0 )
        sub_8004E4D4(dword_800635B4 + 240 * v0);
      *(__int16 *)((char *)&JOY_BAUD + dword_800635E4 - 528486464) = 136;
    }
  }
  return 0;
}

