// sub_8004E4D4
int __fastcall sub_8004E4D4(int a1)
{
  int (*v2)(void); // $v0
  int v3; // $a0
  int v4; // $v1
  int result; // $v0

  v2 = off_80063608[dword_800635C4++];
  v3 = v2();
  if ( v3 < 0 )
    return dword_80063580(v3);
  v4 = dword_800635C4;
  if ( dword_800635C4 != 0 )
  {
    if ( dword_800635C4 != 3 || **(unsigned __int8 **)(a1 + 60) != 128 )
    {
      setRC2wait(60);
      if ( sub_8004EA4C() == 0 )
        dword_80063580(-3);
    }
    v4 = dword_800635C4;
  }
  result = v4 - 1;
  if ( v4 >= 5 )
    dword_800635C4 = v4 - 1;
  return result;
}

