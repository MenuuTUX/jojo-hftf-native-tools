// sub_800A4EF8
int sub_800A4EF8()
{
  if ( byte_80066CAD[0] != 0 )
  {
    if ( byte_80066CAD[1] == 0 )
    {
      sub_800A5038(dword_800CDD50);
      return sub_800A5038(&dword_800CE0E0);
    }
  }
  else if ( byte_80066CAD[1] == 0 )
  {
    return sub_800A5038(&dword_800CDD50[228 * ((unsigned __int8)byte_80066CAF ^ 1)]);
  }
  sub_800A4FB4(dword_800CDD50);
  return sub_800A4FB4(&dword_800CE0E0);
}

