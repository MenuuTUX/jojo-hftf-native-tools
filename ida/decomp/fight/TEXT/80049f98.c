// sub_80049F98
int sub_80049F98()
{
  int v0; // $s0
  int result; // $v0
  int *v2; // $v1

  v0 = sub_8004A3A4(0);
  result = 1;
  if ( v0 == 1 )
  {
    result = dword_80098C98;
    if ( dword_80098C98 > 0 )
    {
      result = sub_8004A3A4(0);
      if ( result == 1 )
      {
        v2 = &dword_80098BD0[6 * dword_80098C94];
        result = *v2;
        if ( *v2 != 0 )
          return sub_8004A2F8(*((_BYTE *)v2 + 4));
      }
    }
  }
  return result;
}

