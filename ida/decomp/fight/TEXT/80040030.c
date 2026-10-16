// sub_80040030
int sub_80040030()
{
  int v0; // $a1
  int *v1; // $a0
  int v2; // $t0
  __int16 v3; // $v0
  int v4; // $a0
  int v5; // $a2
  int v6; // $v0
  __int16 v7; // $v1
  int result; // $v0

  v0 = 0;
  v1 = &dword_800983F8;
  v2 = 8 * (unsigned __int16)word_80098558;
  word_80097D16[28 * word_80098558] = 0x7FFF;
  do
  {
    ++v0;
    *v1++ &= ~(1 << word_80098558);
  }
  while ( v0 < 16 );
  if ( (word_80098556 & 1) != 0 )
  {
    v3 = *(_WORD *)(16 * ((word_80098556 - 1) / 2) + dword_80098524 + 12);
    v4 = v2 << 16;
  }
  else
  {
    v4 = v2 << 16;
    v3 = *(_WORD *)(16 * ((word_80098556 - 1) / 2) + dword_80098524 + 14);
  }
  *(__int16 *)((char *)&word_80098276 + (v4 >> 15)) = v3;
  byte_80098250[word_80098558] |= 8u;
  v5 = (__int16)v2;
  v6 = 32 * (16 * byte_80098547 + byte_8009854C) + dword_80098530;
  word_80098278[v5] = *(_WORD *)(v6 + 16);
  v7 = word_800984D8 + (*(_WORD *)(v6 + 18) & 0x1F);
  if ( v7 >= 32 )
    v7 = 31;
  word_80098278[v5 + 1] = v7 | *(_WORD *)(v6 + 18) & 0xFFE0;
  result = (unsigned __int8)byte_80098250[word_80098558] | 0x30;
  *(_BYTE *)(word_80098558 - 2146860464) = result;
  return result;
}

