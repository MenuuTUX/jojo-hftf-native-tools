// strcat
char *__fastcall strcat(char *a1, char *a2)
{
  char *v3; // $s2
  char *result; // $v0
  int v5; // $v0
  char *v6; // $s0
  char *v7; // $v1
  char *v8; // $s1
  int v9; // $v0
  char *v10; // $s1
  int v11; // $v0

  v3 = a2;
  if ( a1 == nullptr )
    return nullptr;
  result = nullptr;
  if ( a2 == nullptr )
    return result;
  v6 = &a1[strlen(a1)];
  v5 = strlen(v3);
  v7 = a1;
  if ( v6 == &v3[v5] )
    return nullptr;
  v8 = a1 + 1;
  if ( *v7 != 0 )
  {
    do
      v9 = *v8++;
    while ( v9 != 0 );
  }
  v10 = v8 - 1;
  do
  {
    v11 = (unsigned __int8)*v3++;
    *v10++ = v11;
  }
  while ( v11 != 0 );
  return v7;
}

