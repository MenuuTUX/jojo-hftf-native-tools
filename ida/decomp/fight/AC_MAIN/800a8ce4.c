// sub_800A8CE4
int sub_800A8CE4()
{
  int result; // $v0

  result = -2146631680;
  if ( LOBYTE(dword_80066CB4[3]) == 0 )
  {
    sub_800A8D60(dword_800CDD50);
    sub_800A8D60(&dword_800CE0E0);
    result = byte_80066CC4;
    if ( byte_80066CC4 == 0 )
    {
      sub_800A8EA4((int)dword_800CDD50);
      return sub_800A8EA4((int)&dword_800CE0E0);
    }
  }
  return result;
}

