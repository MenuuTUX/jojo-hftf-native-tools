// sub_800A40B0
int sub_800A40B0()
{
  if ( byte_80066CAD[1] != 0 )
  {
    sub_800A46BC();
  }
  else if ( byte_80066CAD[0] != 0 )
  {
    sub_800A49EC();
  }
  else
  {
    sub_800A413C();
  }
  sub_800A533C();
  sub_800A789C();
  sub_800299FC((int)&dword_80066CD8);
  return sub_8001F0A8();
}

