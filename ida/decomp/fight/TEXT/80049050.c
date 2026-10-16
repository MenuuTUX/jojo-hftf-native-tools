// sub_80049050
BOOL sub_80049050()
{
  bool v0; // dc
  BOOL result; // $v0
  int *v2; // $v1

  v0 = sub_8004A3A4(0) != 1;
  result = false;
  if ( !v0 )
  {
    v2 = &dword_80098BD0[6 * dword_80098C94];
    result = false;
    if ( *v2 != 0 )
      return sub_8004A2F8(*((_BYTE *)v2 + 4)) != 0;
  }
  return result;
}

