// _SpuIsInAllocateArea
int __fastcall SpuIsInAllocateArea(unsigned int a1)
{
  int result; // $v0
  _DWORD *i; // $a1
  unsigned int v3; // $v1

  if ( dword_80062A48 == 0 )
    return 0;
  for ( i = (_DWORD *)dword_80062A48; ; i += 2 )
  {
    if ( (*i & 0x80000000) != 0 )
      continue;
    v3 = *i & 0xFFFFFFF;
    if ( (*i & 0x40000000) != 0 )
      break;
    result = 1;
    if ( v3 >= a1 )
      return result;
    result = 1;
    if ( a1 < v3 + i[1] )
      return result;
  }
  return 0;
}

