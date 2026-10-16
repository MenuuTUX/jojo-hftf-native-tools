// sub_800509D0
_DWORD *__fastcall sub_800509D0(int a1, _DWORD *a2)
{
  _DWORD *result; // $v0
  _DWORD **v3; // $v1

  result = (_DWORD *)(*(_DWORD *)dword_80063648 + 8 * a1);
  v3 = (_DWORD **)*result;
  if ( *result != 0 )
  {
    while ( 1 )
    {
      result = *v3;
      if ( *v3 == nullptr )
        break;
      v3 = (_DWORD **)*v3;
    }
    *v3 = a2;
  }
  else
  {
    *result = a2;
  }
  *a2 = 0;
  return result;
}

