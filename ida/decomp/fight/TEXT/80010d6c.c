// sub_80010D6C
BOOL sub_80010D6C()
{
  _WORD *v0; // $a0
  _WORD *v1; // $v1
  int v2; // $v0
  BOOL result; // $v0

  v0 = &unk_801FC400;
  v1 = &unk_801FC402;
  do
  {
    if ( *v0 == 1 )
    {
      v2 = (unsigned __int16)*v1 - 1;
      *v1 = v2;
      if ( v2 << 16 == 0 )
        *v0 = 2;
    }
    v0 += 64;
    result = &unk_801FC57F < (_UNKNOWN *)v0;
    v1 += 64;
  }
  while ( &unk_801FC57F >= (_UNKNOWN *)v0 );
  return result;
}

