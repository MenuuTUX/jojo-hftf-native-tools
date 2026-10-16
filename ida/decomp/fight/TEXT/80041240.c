// _SsVmKeyOnNow
int __fastcall SsVmKeyOnNow(int a1, __int16 a2)
{
  unsigned int v3; // $a2
  int v4; // $v1
  unsigned int v5; // $a3
  unsigned int v6; // $a0
  unsigned int v7; // $a1
  int v8; // $v0
  int v9; // $a2
  int v10; // $a1
  int result; // $v0

  v3 = byte_80098544
     * 0x3FFF
     * *(unsigned __int8 *)(dword_8009852C + 24)
     / 16129
     * byte_8009854A
     * byte_8009854D
     / 0x3F01u;
  v4 = dword_80097478[(unsigned __int8)word_80098554] + 176 * ((word_80098554 & 0xFF00) >> 8);
  v5 = v3;
  if ( word_80098554 != 33 )
  {
    v5 = v3 * *(unsigned __int16 *)(v4 + 88) / 0x7F;
    v3 = v3 * *(unsigned __int16 *)(v4 + 90) / 0x7F;
  }
  if ( (unsigned __int8)byte_8009854E >= 0x40u )
  {
    v7 = v3;
    v6 = v5 * (127 - (unsigned __int8)byte_8009854E) / 0x3F;
  }
  else
  {
    v6 = v5;
    v7 = v3 * (unsigned __int8)byte_8009854E / 0x3F;
  }
  if ( (unsigned __int8)byte_8009854B >= 0x40u )
    v6 = v6 * (127 - (unsigned __int8)byte_8009854B) / 0x3F;
  else
    v7 = v7 * (unsigned __int8)byte_8009854B / 0x3F;
  if ( (unsigned __int8)byte_80098545 >= 0x40u )
    v6 = v6 * (127 - (unsigned __int8)byte_80098545) / 0x3F;
  else
    v7 = v7 * (unsigned __int8)byte_80098545 / 0x3F;
  if ( word_80098520 == 1 )
  {
    if ( v6 >= v7 )
      v7 = v6;
    else
      v6 = v7;
  }
  if ( word_80098554 != 33 )
  {
    v6 = v6 * v6 / 0x3FFF;
    v7 = v7 * v7 / 0x3FFF;
  }
  v8 = (unsigned __int16)(8 * word_80098558);
  word_80098274[v8] = a2;
  word_80098270[v8] = v6;
  word_80098272[v8] = v7;
  byte_80098250[word_80098558] |= 7u;
  word_80097D14[28 * word_80098558] = a2;
  if ( word_80098558 >= 16 )
  {
    LOWORD(v9) = 0;
    v10 = 1 << (word_80098558 - 16);
  }
  else
  {
    v9 = 1 << word_80098558;
    LOWORD(v10) = 0;
  }
  if ( (byte_80098552 & 4) != 0 )
  {
    word_80097D04 |= v9;
    word_80097D06 |= v10;
  }
  else
  {
    word_80097D04 &= ~(_WORD)v9;
    word_80097D06 &= ~(_WORD)v10;
  }
  word_80097D08 &= ~(_WORD)v9;
  word_80097D02 |= v10;
  word_80097D0A &= ~(_WORD)v10;
  word_80097D00 |= v9;
  word_80098438 &= ~word_80097D00;
  result = (unsigned __int16)(word_8009843A & ~word_80097D02);
  word_8009843A &= ~word_80097D02;
  return result;
}

