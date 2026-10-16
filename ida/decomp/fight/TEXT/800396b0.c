// strlen
int __fastcall strlen(char *a1)
{
  int v1; // $v1
  int result; // $v0
  int v3; // $v0

  v1 = 0;
  result = 0;
  if ( a1 != nullptr )
  {
    while ( 1 )
    {
      v3 = *a1++;
      if ( v3 == 0 )
        break;
      ++v1;
    }
    return v1;
  }
  return result;
}

