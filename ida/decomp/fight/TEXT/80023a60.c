// sub_80023A60
char *sub_80023A60()
{
  int v0; // $v1
  char *v1; // $v0
  int v2; // $v1
  __int16 *v3; // $v0
  int i; // $v1
  char *v5; // $v0
  int v6; // $v1
  char *result; // $v0

  sub_8003F940();
  v0 = 3;
  v1 = &byte_8008A003;
  do
  {
    v1[19368] = 0;
    --v0;
    --v1;
  }
  while ( v0 >= 0 );
  v2 = 3;
  v3 = &word_8008A006;
  do
  {
    v3[9678] = 0;
    --v2;
    --v3;
  }
  while ( v2 >= 0 );
  for ( i = 0; i < 4; ++i )
  {
    v5 = &byte_8008A000[i];
    v5[19364] = 0;
    v5[19380] = 0;
  }
  v6 = 23;
  result = (char *)&dword_8008A00C[2] + 3;
  do
  {
    result[19292] = 0;
    --v6;
    --result;
  }
  while ( v6 >= 0 );
  return result;
}

