// SsUtSetVVol
int __fastcall SsUtSetVVol(unsigned __int16 a1, __int16 a2, __int16 a3)
{
  int result; // $v0
  __int16 v5; // $a0
  int v6; // $a2
  int v7; // $a3
  __int16 v9; // $v1
  char v10; // $a1

  result = 0;
  if ( a1 >= 0x18u )
    return -1;
  v5 = 129 * a3;
  v6 = (__int16)a1;
  v7 = 8 * (__int16)a1;
  word_80098272[v7] = v5;
  v9 = a2 << 7;
  v10 = *(_BYTE *)(v6 - 2146860464);
  *(_WORD *)(v7 * 2 - 2146860432) = v9 + a2;
  byte_80098250[v6] = v10 | 3;
  return result;
}

