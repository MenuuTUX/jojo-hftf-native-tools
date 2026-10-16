// sub_8004DD40
int __fastcall sub_8004DD40(int a1)
{
  char v1; // $s0
  int v2; // $s1

  v1 = a1;
  v2 = (2 * dword_800635D4) | (dword_800635D0 == 0);
  if ( v2 != a1 )
  {
    dword_800635B8 = 0;
    if ( (a1 & 1) != 0 )
    {
      dword_800635D0 = 0;
      if ( dword_80098D98 >= 150 )
        dword_80063584(dword_800635B4);
      dword_80098D98 = 0;
    }
    else
    {
      dword_800635D0 = 1;
    }
    if ( (v1 & 2) != 0 )
    {
      dword_800635D4 = 1;
      if ( dword_80098D9C >= 150 )
        dword_80063584(dword_800635B4 + 240);
      dword_80098D9C = 0;
    }
    else
    {
      dword_800635D4 = 0;
    }
    dword_800635B8 = 1;
  }
  return v2;
}

