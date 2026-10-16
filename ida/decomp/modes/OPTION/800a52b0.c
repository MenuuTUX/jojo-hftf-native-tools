// sub_800A52B0
BOOL sub_800A52B0()
{
  _BYTE *v0; // $a0
  unsigned int v1; // $v1
  BOOL result; // $v0

  v0 = &loc_800A7FDC;
  v1 = 0;
  do
  {
    *v0 = 0;
    result = ++v1 < 4;
    ++v0;
  }
  while ( v1 < 4 );
  return result;
}

