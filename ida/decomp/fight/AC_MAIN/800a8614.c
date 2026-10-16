// sub_800A8614
int sub_800A8614()
{
  int result; // $v0

  result = -2147090432;
  if ( byte_800CD46D != 0 )
  {
    result = (unsigned __int8)byte_800CD7FD;
    if ( byte_800CD7FD != 0 )
    {
      sub_800A868C();
      result = SLOBYTE(dword_80066CB4[3]);
      if ( LOBYTE(dword_80066CB4[3]) == 0 )
      {
        sub_800A8AE0((int)byte_800CD268);
        return sub_800A8AE0((int)&byte_800CD5F8);
      }
    }
  }
  return result;
}

