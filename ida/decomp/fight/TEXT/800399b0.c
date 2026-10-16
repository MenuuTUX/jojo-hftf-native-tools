// MargePrim
int MargePrim(void *p0, void *p1)
{
  int result; // $v0

  result = 0;
  if ( *((unsigned __int8 *)p0 + 3) + (unsigned int)*((unsigned __int8 *)p1 + 3) + 1 >= 0x11 )
    return -1;
  *((_BYTE *)p0 + 3) += *((_BYTE *)p1 + 3) + 1;
  *(_DWORD *)p1 = 0;
  return result;
}

