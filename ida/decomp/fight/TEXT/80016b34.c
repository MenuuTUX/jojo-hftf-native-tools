// sub_80016B34
unsigned int __fastcall sub_80016B34(char a1, unsigned __int8 a2)
{
  int v2; // $v1
  int *v3; // $t4
  int *v4; // $a0
  char *v5; // $t0
  unsigned __int16 v6; // $v1
  int v7; // $t3
  int v8; // $t2
  int v9; // $v0
  unsigned int v10; // $a2
  unsigned int v11; // $a0
  unsigned int v12; // $a3
  char *v13; // $a0
  char v14; // $v0
  unsigned __int8 v15; // $a0
  int v16; // $v1
  int v17; // $v0
  char *v18; // $a1
  char v19; // $v1

  if ( a1 != 0 )
  {
    a2 = 3;
    v3 = &dword_80066730;
    v4 = dword_80066748;
  }
  else
  {
    v2 = 325 * a2;
    v3 = &dword_800782B8[v2];
    v4 = &dword_800782D0[v2];
  }
  v5 = (char *)dword_800562DC + 5 * a2;
  v6 = *((_WORD *)v4 + 8);
  v7 = 0;
  v8 = 3;
  v9 = 50331648;
  do
  {
    v10 = *((unsigned __int16 *)dword_80056314 + (v9 >> 24));
    if ( *((_WORD *)dword_80056314 + (v9 >> 24)) == 0 )
      _break(7u, 0);
    v11 = v6 / v10;
    v12 = v11;
    if ( v11 != 0 )
      v7 = 1;
    v6 -= v11 * v10;
    if ( v7 == 0 && (v13 = v5, v9 >> 24 != 0) )
    {
      ++v5;
      if ( v12 != 0 )
        v14 = v12 + 48;
      else
        v14 = 32;
      *v13 = v14;
    }
    else
    {
      *v5++ = v12 + 48;
    }
    v9 = --v8 << 24;
  }
  while ( (v8 & 0x80) == 0 );
  *v5 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  do
  {
    ++v16;
    v15 += BYTE2(v3[8 * v17 + 15]);
    v17 = (unsigned __int8)v16;
  }
  while ( (unsigned __int8)v16 < 0x27u );
  v18 = (char *)dword_800562F0 + 3 * a2;
  if ( v15 / 0xAu != 0 )
    v19 = v15 / 0xAu + 48;
  else
    v19 = 32;
  *v18 = v19;
  v18[2] = 0;
  v18[1] = v15 % 0xAu + 48;
  return 10 * (v15 / 0xAu);
}

