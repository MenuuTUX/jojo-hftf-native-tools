// _SpuIsInAllocateArea_
int __fastcall SpuIsInAllocateArea_(int a1)
{
  unsigned int v1; // $a0
  int result; // $v0
  _DWORD *i; // $a1
  unsigned int v4; // $v1

  v1 = a1 << dword_80062A08;
  if ( dword_80062A48 == 0 )
    return 0;
  for ( i = (_DWORD *)dword_80062A48; ; i += 2 )
  {
    if ( (*i & 0x80000000) != 0 )
      continue;
    v4 = *i & 0xFFFFFFF;
    if ( (*i & 0x40000000) != 0 )
      break;
    result = 1;
    if ( v4 >= v1 )
      return result;
    result = 1;
    if ( v1 < v4 + i[1] )
      return result;
  }
  return 0;
}

