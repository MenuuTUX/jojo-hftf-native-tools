// UserFuncOpen
int __fastcall UserFuncOpen(int a1)
{
  int v1; // $a2
  int result; // $v0
  int v3; // $a1
  int *v4; // $v1

  v1 = dword_80062FF8 + 1;
  if ( dword_80062FF8 + 1 >= 4 )
    return printf("libmcrd: event overflow\n");
  v3 = 3;
  v4 = &dword_8009884C[4 * v1];
  result = 4 * v1;
  ++dword_80062FF8;
  dword_80098880[v1] = a1;
  do
  {
    *v4 = 0;
    --v3;
    --v4;
  }
  while ( v3 >= 0 );
  return result;
}

