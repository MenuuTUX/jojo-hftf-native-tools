// sub_800A4958
int sub_800A4958()
{
  int *v0; // $a0
  int result; // $v0

  LOBYTE(dword_80066CA8) = 0;
  if ( byte_80066CAD[0] != 0 )
  {
    byte_800CD809[0] = 0;
    byte_800CD479[0] = 0;
    byte_800CE2F1[0] = 0;
    byte_800CDF61[0] = 0;
    sub_800A4AC8(dword_800CDD50);
    v0 = &dword_800CE0E0;
  }
  else
  {
    BYTE1(dword_800CDD50[228 * (unsigned __int8)byte_80066CAF + 132]) = 1;
    byte_800CD268[912 * (unsigned __int8)byte_80066CAF + 529] = 1;
    sub_800A4AC8(&dword_800CDD50[228 * (unsigned __int8)byte_80066CAF]);
    result = (unsigned __int8)byte_80066CAD[1];
    if ( byte_80066CAD[1] == 0 )
      return result;
    BYTE1(dword_800CDD50[228 * ((unsigned __int8)byte_80066CAF ^ 1) + 132]) = 0;
    byte_800CD268[912 * ((unsigned __int8)byte_80066CAF ^ 1) + 529] = 0;
    v0 = &dword_800CDD50[228 * ((unsigned __int8)byte_80066CAF ^ 1)];
  }
  return sub_800A4AC8(v0);
}

