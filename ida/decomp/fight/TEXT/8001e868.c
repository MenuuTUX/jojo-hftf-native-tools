// sub_8001E868
int __fastcall sub_8001E868(unsigned __int8 a1, unsigned __int8 a2)
{
  __int16 *v4; // $s2
  _DWORD *v5; // $a1
  signed int v6; // $v1
  signed int v7; // $a2
  int *i; // $a0
  int v9; // $v0
  _DWORD *v10; // $a1
  signed int v11; // $v1
  signed int v12; // $a2
  int *j; // $a0
  int v14; // $v0
  unsigned int *v15; // $a0
  unsigned int v16; // $v1
  int *v17; // $a0
  int *k; // $a1
  int v19; // $v0
  int *v20; // $a1
  _DWORD *v21; // $a0
  _DWORD *v22; // $a2
  unsigned int *v23; // $a0
  unsigned int v24; // $v1
  int *v25; // $a0
  int *m; // $a1
  int v27; // $v0
  int *v28; // $a1
  int result; // $v0
  _DWORD *v30; // $a0
  _DWORD *v31; // $a2

  v4 = (__int16 *)dword_8005A230 + a1;
  do
  {
    sub_80018034((int)&dword_8010D800, *v4);
    while ( byte_80079247 == 0 )
      sub_80010914(1);
  }
  while ( byte_80079250 != 0 );
  v5 = &unk_800DD800;
  v6 = 0;
  v7 = dword_8010D800;
  for ( i = (int *)((char *)&dword_8010D800 + *(&dword_8010D800 + a2 + 1)); v6 < v7; ++v5 )
  {
    v9 = *i++;
    v6 += 4;
    *v5 = v9;
  }
  do
  {
    sub_80018034((int)&dword_8010D800, *((__int16 *)dword_8005A230 + a2));
    while ( byte_80079247 == 0 )
      sub_80010914(1);
  }
  while ( byte_80079250 != 0 );
  v10 = &unk_800DDC00;
  v11 = 0;
  v12 = dword_8010D800;
  for ( j = (int *)((char *)&dword_8010D800 + *(&dword_8010D800 + a1 + 1)); v11 < v12; ++v10 )
  {
    v14 = *j++;
    v11 += 4;
    *v10 = v14;
  }
  do
  {
    sub_80018034((int)&dword_8010D800, *((__int16 *)dword_8005A264 + a1));
    while ( byte_80079247 == 0 )
      sub_80010914(1);
  }
  while ( byte_80079250 != 0 );
  v15 = &dword_8010D800 + a2;
  v16 = v15[1];
  v17 = (int *)*v15;
  for ( k = &dword_800DDA00; (unsigned int)v17 < v16; ++k )
  {
    v19 = *v17++;
    *k = v19;
  }
  v20 = &dword_800DDA00;
  v21 = (_DWORD *)*(&dword_8010D800 + a2);
  v22 = v21;
  if ( dword_800DDA00 != -1 )
  {
    do
      *v20++ = (int)&dword_800DDA00 + *v21++ - (_DWORD)v22;
    while ( *v20 != -1 );
  }
  do
  {
    sub_80018034((int)&dword_8010D800, *((__int16 *)dword_8005A264 + a2));
    while ( byte_80079247 == 0 )
      sub_80010914(1);
  }
  while ( byte_80079250 != 0 );
  v23 = &dword_8010D800 + a1;
  v24 = v23[1];
  v25 = (int *)*v23;
  for ( m = &dword_800DDE00; (unsigned int)v25 < v24; ++m )
  {
    v27 = *v25++;
    *m = v27;
  }
  v28 = &dword_800DDE00;
  result = -1;
  v30 = (_DWORD *)*(&dword_8010D800 + a1);
  v31 = v30;
  if ( dword_800DDE00 != -1 )
  {
    do
    {
      *v28++ = (int)&dword_800DDE00 + *v30 - (_DWORD)v31;
      result = *v28;
      ++v30;
    }
    while ( *v28 != -1 );
  }
  return result;
}

