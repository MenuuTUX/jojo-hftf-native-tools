// vmNoiseOn
int __fastcall vmNoiseOn(unsigned __int8 a1)
{
  unsigned int v2; // $a2
  int v3; // $v1
  unsigned int v4; // $a3
  unsigned int v5; // $s2
  unsigned int v6; // $s1
  int v7; // $v1
  char v8; // $v0
  int v9; // $a3
  int v10; // $a2
  int v11; // $a0
  int v12; // $a1
  int v13; // $v0
  int v14; // $a0
  bool v15; // dc
  int v16; // $v0
  int result; // $v0

  v2 = byte_80098544
     * 0x3FFF
     * *(unsigned __int8 *)(dword_8009852C + 24)
     / 16129
     * byte_8009854A
     * byte_8009854D
     / 0x3F01u;
  v3 = dword_80097478[(unsigned __int8)word_80098554] + 176 * ((word_80098554 & 0xFF00) >> 8);
  v4 = v2;
  if ( word_80098554 != 33 )
  {
    v4 = v2 * *(unsigned __int16 *)(v3 + 88) / 0x7F;
    v2 = v2 * *(unsigned __int16 *)(v3 + 90) / 0x7F;
  }
  if ( (unsigned int)byte_8009854E >= 0x40 )
  {
    v6 = v2;
    v5 = v4 * (127 - byte_8009854E) / 0x3F;
  }
  else
  {
    v5 = v4;
    v6 = v2 * byte_8009854E / 0x3F;
  }
  if ( (unsigned int)byte_8009854B >= 0x40 )
    v5 = v5 * (127 - byte_8009854B) / 0x3F;
  else
    v6 = v6 * byte_8009854B / 0x3F;
  if ( (unsigned int)byte_80098545 >= 0x40 )
    v5 = v5 * (127 - byte_80098545) / 0x3F;
  else
    v6 = byte_80098545 * v6 / 0x3F;
  if ( word_80098520 == 1 )
  {
    if ( v5 >= v6 )
      v6 = v5;
    else
      v5 = v6;
  }
  if ( word_80098554 != 33 )
  {
    v5 = v5 * v5 / 0x3FFF;
    v6 = v6 * v6 / 0x3FFF;
  }
  SpuSetNoiseClock((byte_80098542 - byte_80098550) & 0x3F);
  v7 = 8 * a1;
  word_80098272[v7] = v6;
  v8 = byte_80098250[a1];
  word_80098270[v7] = v5;
  byte_80098250[a1] = v8 | 3;
  if ( a1 >= 0x10u )
  {
    v9 = 0;
    v10 = 1 << (a1 - 16);
  }
  else
  {
    v9 = 1 << a1;
    v10 = 0;
  }
  v11 = byte_80098534;
  word_80097D14[28 * a1] = 10;
  v12 = 0;
  if ( v11 > 0 )
  {
    v13 = 0;
    do
    {
      v14 = v13 >> 16;
      v15 = (dword_800627E0 & (1 << SBYTE2(v13))) != 0;
      v16 = v12 + 1;
      if ( !v15 )
      {
        byte_80097D2D[56 * v14] &= 1u;
        v16 = v12 + 1;
      }
      v12 = v16;
      v15 = (__int16)v16 < byte_80098534;
      v13 = v16 << 16;
    }
    while ( v15 );
  }
  byte_80097D2D[56 * a1] = 2;
  word_80097D00 |= v9;
  word_80097D02 |= v10;
  word_80098438 &= ~word_80097D00;
  word_8009843A &= ~word_80097D02;
  if ( (byte_80098552 & 4) != 0 )
  {
    result = (unsigned __int16)word_80097D04 | v9;
    word_80097D04 |= v9;
    word_80097D06 |= v10;
  }
  else
  {
    word_80097D04 &= ~(_WORD)v9;
    result = (unsigned __int16)word_80097D06 & ~v10;
    word_80097D06 &= ~(_WORD)v10;
  }
  word_80097D08 = v9;
  word_80097D0A = v10;
  return result;
}

