// sub_80024C7C
int sub_80024C7C()
{
  int v0; // $s2
  int v1; // $s0
  char *v2; // $s1
  char *v3; // $a2
  char v4; // $v0
  unsigned __int16 v5; // $a2
  int v6; // $a0
  BOOL v7; // $a1

  v0 = 0;
  v1 = 0;
  v2 = byte_8008A000;
  do
  {
    v3 = &byte_8008A000[v1];
    if ( byte_8008A000[v1 + 19380] != 0 )
    {
      v4 = v3[19364] - 1;
      v3[19364] = v4;
      v0 |= 1 << v1;
      if ( v4 == 0 )
      {
        --v3[19368];
        if ( v1 >= 2 )
        {
          v6 = v1 - 1;
          v7 = v1 == 3;
          v3[19364] = 54;
          v5 = (unsigned __int8)v2[19356];
        }
        else
        {
          v3[19364] = 16;
          v5 = *((_WORD *)v2 + 9678);
          if ( (v5 & 0xFF00) != 0 )
            v6 = 2 - v1;
          else
            v6 = 0;
          v7 = v1;
          v5 = (unsigned __int8)v5;
        }
        sub_80023AF4(v6, v7, v5, *((_WORD *)v2 + 9686), v1);
      }
    }
    ++v1;
    v2 += 2;
  }
  while ( v1 < 4 );
  return (unsigned __int8)v0;
}

