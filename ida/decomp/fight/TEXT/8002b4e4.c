// sub_8002B4E4
BOOL __fastcall sub_8002B4E4(int a1, int a2)
{
  int v4; // $t5
  int v5; // $t4
  int v6; // $a0
  _BYTE *v7; // $v1
  int i; // $a2
  int v9; // $a1
  __int16 v10; // $a0
  BOOL result; // $v0

  v4 = 0;
  v5 = 0;
  do
  {
    v6 = 0;
    if ( *(__int16 *)(a1 + 76) > 0 )
    {
      v7 = (_BYTE *)(a2 + 6);
      do
      {
        *(v7 - 3) = 3;
        v7[1] = 124;
        *(v7 - 2) = 0x80;
        *(v7 - 1) = 0x80;
        *v7 = 0x80;
        v7 += 16;
        ++v6;
        a2 += 16;
      }
      while ( v6 < *(__int16 *)(a1 + 76) );
    }
    for ( i = 0; i < 9; ++i )
    {
      v9 = 2 * i;
      HIBYTE(dword_80095878[36 * *(unsigned __int8 *)(a1 + 2) + 2 * i + v5]) = 1;
      v10 = *(char *)(a1 + 80) + (_WORD)i;
      dword_8009587C[36 * *(unsigned __int8 *)(a1 + 2) + v9 + v5] = (v10 + *(unsigned __int8 *)(a1 + 81)) & 0x9FF
                                                                  | 0xE1000200;
    }
    result = ++v4 < 2;
    v5 += 18;
  }
  while ( v4 < 2 );
  return result;
}

