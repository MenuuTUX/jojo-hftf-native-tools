// sub_8001E3B4
int sub_8001E3B4()
{
  sub_8001D984((int)&unk_800A3C00, *((unsigned __int16 *)dword_8005A180 + (char)*off_80059B9C));
  if ( *off_80059B9C == 0 || *off_80059B9C == 6 )
    sub_8001E60C();
  return off_8005A158[(char)*off_80059B9C]();
}

