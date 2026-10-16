// strcmp
int __fastcall strcmp(char *a1, char *a2)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $a2

  if ( a1 != nullptr && a2 != nullptr )
  {
    while ( 1 )
    {
      v3 = *a2;
      v4 = (unsigned __int8)*a1;
      ++a2;
      if ( *a1 != v3 )
        break;
      ++a1;
      if ( v4 == 0 )
        return 0;
    }
    return *a1 - *(a2 - 1);
  }
  else
  {
    result = 0;
    if ( a1 != a2 )
    {
      result = -1;
      if ( a1 != nullptr )
        return 1;
    }
  }
  return result;
}

