// sub_800A914C
int sub_800A914C()
{
  int result; // $v0

  result = SLOBYTE(dword_80066CB4[3]);
  if ( LOBYTE(dword_80066CB4[3]) == 0 )
  {
    result = byte_80066CC4;
    if ( byte_80066CC4 == 0 )
    {
      sub_800A91C0((int)byte_800CD268);
      sub_800A91C0((int)&byte_800CD5F8);
      sub_800A9280((int)byte_800CD268);
      return sub_800A9280((int)&byte_800CD5F8);
    }
  }
  return result;
}

