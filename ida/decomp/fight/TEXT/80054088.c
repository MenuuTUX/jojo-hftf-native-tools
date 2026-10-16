// rindex
char *__fastcall rindex(char *a1, char a2)
{
  char *v2; // $a2
  int v3; // $v0
  char *i; // $a0
  char *result; // $v0

  v2 = a1;
  if ( a1 == nullptr )
    return nullptr;
  do
    v3 = *a1++;
  while ( v3 != 0 );
  for ( i = a1 - 1; ; --i )
  {
    result = i;
    if ( *i == a2 )
      break;
    if ( v2 >= i )
      return nullptr;
  }
  return result;
}

