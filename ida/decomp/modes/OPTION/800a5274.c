// sub_800A5274
int sub_800A5274()
{
  bool v0; // dc
  int result; // $v0

  sub_800A4FF8();
  v0 = sub_80027FF4() == 0;
  result = -2146828288;
  if ( !v0 )
  {
    *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795559) = 3;
    return 3;
  }
  return result;
}

