// sub_80041710
int __fastcall sub_80041710(__int16 a1, __int16 a2, __int16 a3)
{
  int v3; // $s1
  bool v5; // dc
  int v6; // $s2
  int v7; // $v0
  int v8; // $a0
  int v9; // $v1
  int v10; // $v0
  int v11; // $s0
  int v12; // $a0
  int v13; // $a2
  unsigned int v14; // kr00_4
  unsigned int v15; // $a0
  unsigned int v16; // $v1
  unsigned int v17; // $a1
  unsigned int v18; // $v1
  unsigned int v19; // $v1
  int v20; // $v0
  int v21; // $v1
  int v22; // $a1

  v3 = dword_80097478[(unsigned __int8)a1] + 176 * ((a1 & 0xFF00) >> 8);
  *(_WORD *)(v3 + 88) = a2;
  v5 = *(unsigned __int16 *)(v3 + 88) < 0x7Fu;
  *(_WORD *)(v3 + 90) = a3;
  if ( !v5 )
    *(_WORD *)(v3 + 88) = 127;
  if ( *(unsigned __int16 *)(v3 + 90) >= 0x7Fu )
    *(_WORD *)(v3 + 90) = 127;
  v6 = 0;
  if ( byte_80098534 > 0 )
  {
    v7 = 0;
    do
    {
      v8 = v7 >> 16;
      v9 = dword_800627E0 & (1 << SBYTE2(v7));
      v10 = v6 + 1;
      if ( v9 == 0 )
      {
        v11 = 28 * v8;
        v10 = v6 + 1;
        if ( word_80097D20[28 * v8] == a1 )
        {
          v12 = word_80097D28[v11];
          v10 = v6 + 1;
          if ( v12 == *(char *)(v3 + 38) )
          {
            SsVmVSetUp(v12, word_80097D22[v11]);
            v13 = 32 * (16 * word_80097D22[v11] + word_80097D26[v11]) + dword_80098530;
            v14 = *(unsigned __int8 *)(dword_8009852C + 24)
                * 0x3FFF
                * (word_80097D18[v11]
                 * *(__int16 *)(2 * word_80097D1C[v11] + v3 + 96)
                 / 127)
                / 16129
                * *(unsigned __int8 *)(16 * word_80097D24[v11] + dword_80098524 + 1)
                * *(unsigned __int8 *)(v13 + 2);
            v15 = v14 / 0x3F01 * *(unsigned __int16 *)(v3 + 88) / 0x7F;
            v16 = *(unsigned __int8 *)(v13 + 3);
            v17 = v14 / 0x3F01 * *(unsigned __int16 *)(v3 + 90) / 0x7F;
            if ( v16 >= 0x40 )
              v15 = v15 * (127 - v16) / 0x3F;
            else
              v17 = v17 * v16 / 0x3F;
            v18 = *(unsigned __int8 *)(16 * word_80097D24[28 * (__int16)v6] + dword_80098524 + 4);
            if ( v18 >= 0x40 )
              v15 = (int)((unsigned __int16)v15 * (127 - v18)) / 63;
            else
              v17 = (unsigned __int16)v17
                  * *(unsigned __int8 *)(16 * word_80097D24[28 * (__int16)v6] + dword_80098524 + 4)
                  / 63;
            v19 = (unsigned __int8)byte_80097D1A[56 * (__int16)v6];
            if ( v19 >= 0x40 )
              v15 = (int)((unsigned __int16)v15 * (127 - v19)) / 63;
            else
              v17 = (unsigned __int16)v17 * (unsigned __int8)byte_80097D1A[56 * (__int16)v6] / 63;
            v20 = (unsigned __int16)v15;
            if ( word_80098520 == 1 )
            {
              if ( (unsigned __int16)v15 >= (unsigned int)(unsigned __int16)v17 )
                LOWORD(v17) = v15;
              else
                LOWORD(v15) = v17;
              v20 = (unsigned __int16)v15;
            }
            v21 = (unsigned __int16)v17 * (unsigned __int16)v17;
            v22 = 8 * (__int16)v6;
            word_80098270[v22] = ((int)(((unsigned __int64)(v20 * v20 * (__int64)(int)&loc_80020008) >> 32) + v20 * v20) >> 13)
                               - ((__int16)((unsigned int)(v20 * v20) >> 16) >> 15);
            word_80098272[v22] = ((int)(((unsigned __int64)(v21 * (__int64)(int)&loc_80020008) >> 32) + v21) >> 13)
                               - (v21 >> 31);
            byte_80098250[(__int16)v6] |= 3u;
            v10 = v6 + 1;
          }
        }
      }
      v6 = v10;
      v5 = (__int16)v10 < byte_80098534;
      v7 = v10 << 16;
    }
    while ( v5 );
  }
  return a1;
}

