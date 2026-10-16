// sub_800293AC
BOOL sub_800293AC()
{
  int v0; // $s1
  _BYTE *v1; // $s0
  BOOL result; // $v0

  v0 = 0;
  v1 = (_BYTE *)(dword_80073B38 + 920);
  do
  {
    if ( *v1 != 0 )
      ((void (__fastcall *)(_BYTE *))off_8005AF0C[(unsigned __int8)v1[2]])(v1);
    result = (unsigned __int16)++v0 < 0x18u;
    v1 -= 40;
  }
  while ( (unsigned __int16)v0 < 0x18u );
  return result;
}

