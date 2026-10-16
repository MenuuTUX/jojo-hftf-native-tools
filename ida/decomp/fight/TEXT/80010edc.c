// sub_80010EDC
_DWORD *__fastcall sub_80010EDC(int a1)
{
  int v1; // $a1
  _DWORD *i; // $a0
  _DWORD *result; // $v0
  int v4; // $a1
  _DWORD *v5; // $a2
  _DWORD *v6; // $a0

  v1 = 255;
  for ( i = (_DWORD *)(a1 & 0xFFFFFF); ; i = v6 - 1 )
  {
    while ( 1 )
    {
      result = i - 1;
      if ( (_DWORD *)*i == i - 1 )
        break;
      --v1;
      --i;
      if ( v1 == 0 )
        return result;
    }
    v4 = v1 - 1;
    v5 = i;
    if ( v4 == 0 )
      break;
    v6 = i - 1;
    while ( 1 )
    {
      result = v6 - 1;
      if ( (_DWORD *)*v6 != v6 - 1 )
        break;
      --v4;
      v6 = (_DWORD *)*v6;
      if ( v4 == 0 )
        return result;
    }
    v1 = v4 - 1;
    *v5 = v6;
    if ( v1 == 0 )
      break;
  }
  return result;
}

