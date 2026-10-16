// sub_800A3F90
int sub_800A3F90()
{
  if ( byte_80066CAD[1] != 0 )
  {
    sub_800A4398();
  }
  else if ( byte_80066CAD[0] != 0 )
  {
    sub_800A45D8();
  }
  else
  {
    sub_800A4014();
  }
  sub_800A789C();
  sub_800299FC((int)&dword_80066CD8);
  return sub_8001F0A8();
}

