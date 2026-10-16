// sub_8004FF08
BOOL __fastcall sub_8004FF08(int a1)
{
  int *v2; // $s0
  int v3; // $v1
  int v4; // $v1
  BOOL result; // $v0

  do
  {
    v2 = &dword_80098E48[60 * dword_800635C0];
    if ( a1 != -9 )
    {
      if ( a1 != 0 )
      {
        sub_80050748((int)&dword_80098E48[60 * dword_800635C0]);
        sub_8004FFFC((int)v2);
      }
      else
      {
        dword_800635D8[dword_800635C0] = 0;
      }
    }
    v3 = dword_800635C0;
    dword_800635C4 = 0;
    *(__int16 *)((char *)&JOY_CTRL + dword_80063628 - 528486464) = 0;
    v4 = v3 + 1;
    dword_800635C0 = v4;
    result = true;
    if ( dword_800635D4 >= v4 )
      result = sub_8004E1A0((int)&dword_80098E48[60 * v4]);
    a1 = 0xFFFF;
  }
  while ( !result );
  return result;
}

