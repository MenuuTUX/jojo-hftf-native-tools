// sub_80047478
int *sub_80047478()
{
  if ( UserFuncComplete() == 0 )
  {
    UserFuncExecute();
    if ( UserFuncComplete() != 0 )
    {
      dword_800987B8 = 1;
      dword_800987A0 = dword_800987B0;
      dword_800987A4 = dword_800987B4;
      dword_800987B0 = 0;
      dword_800987B4 = 0;
      if ( dword_800987F4 != nullptr )
        dword_800987F4(dword_800987A0, dword_800987A4);
    }
  }
  ++dword_80098800[0];
  ++dword_80098804;
  return &dword_800987B0;
}

