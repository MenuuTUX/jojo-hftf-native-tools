// sub_80023AF4
char *__fastcall sub_80023AF4(int a1, int a2, unsigned __int16 a3, __int16 a4, char a5)
{
  int v8; // $v1
  char *v9; // $v0
  int v10; // $v1
  __int16 *v11; // $v0
  int v12; // $v1
  char *v13; // $v0
  int v14; // $v1
  char *result; // $v0
  __int16 v17; // $v0
  int *v18; // $s0
  bool v19; // dc

  if ( a1 == 128 )
  {
    sub_8003F940();
    v8 = 3;
    v9 = &byte_8008A003;
    do
    {
      v9[19368] = 0;
      --v8;
      --v9;
    }
    while ( v8 >= 0 );
    v10 = 3;
    v11 = &word_8008A006;
    do
    {
      v11[9678] = 0;
      --v10;
      --v11;
    }
    while ( v10 >= 0 );
    v12 = 3;
    v13 = &byte_8008A003;
    do
    {
      v13[19364] = 0;
      --v12;
      --v13;
    }
    while ( v12 >= 0 );
    v14 = 3;
    result = &byte_8008A003;
    do
    {
      result[19380] = 0;
      --v14;
      --result;
    }
    while ( v14 >= 0 );
  }
  else
  {
    v17 = byte_8008A000[a1];
    word_80089FF8 = v17;
    v18 = &(**(&off_8005A7D0 + v17))[2 * a3];
    do
    {
      sub_80023C48((int)v18, a1, a2, a3, a4, a5);
      result = (char *)((v18[1] & 0x800000) != 0);
      v19 = (v18[1] & 0x800000) != 0;
      v18 += 2;
    }
    while ( v19 );
  }
  return result;
}

