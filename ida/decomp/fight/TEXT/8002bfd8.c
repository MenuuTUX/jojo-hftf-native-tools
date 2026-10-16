// sub_8002BFD8
BOOL __fastcall sub_8002BFD8(int a1, int a2, int a3, POLY_FT4 *a4)
{
  int v8; // $s7
  int v9; // $s1
  _BYTE *v10; // $a0
  int v11; // $s1
  unsigned __int8 *p_b0; // $s0
  int v13; // $a3
  unsigned int *v14; // $a2
  int v15; // $a1
  BOOL result; // $v0

  v8 = 0;
  do
  {
    v9 = 0;
    if ( *(_WORD *)(a1 + 176) != 0 )
    {
      v10 = (_BYTE *)(a3 + 6);
      do
      {
        *(v10 - 3) = 3;
        v10[1] = 124;
        *(v10 - 2) = 0x80;
        *(v10 - 1) = 0x80;
        *v10 = 0x80;
        v10 += 16;
        ++v9;
        a3 += 16;
      }
      while ( (__int16)v9 < (int)*(unsigned __int16 *)(a1 + 176) );
      v11 = 0;
      if ( *(_WORD *)(a1 + 176) != 0 )
      {
        p_b0 = &a4->b0;
        do
        {
          SetPolyFT4(a4);
          *(p_b0 - 2) = 0x80;
          *(p_b0 - 1) = 0x80;
          *p_b0 = 0x80;
          p_b0 += 40;
          ++v11;
          ++a4;
        }
        while ( (__int16)v11 < (int)*(unsigned __int16 *)(a1 + 176) );
      }
    }
    v13 = 0;
    v14 = (unsigned int *)(a2 + 4);
    do
    {
      a2 += 8;
      v15 = v13++ << 16;
      *((_BYTE *)v14 - 1) = 1;
      *v14 = (*(_WORD *)(a1 + 178) + HIWORD(v15) + *(unsigned __int8 *)(a1 + 180)) & 0x9FF | 0xE1000200;
      v14 += 2;
    }
    while ( (__int16)v13 < 3 );
    result = (__int16)++v8 < 2;
  }
  while ( (__int16)v8 < 2 );
  return result;
}

