// _SsVmKeyOffNow
int SsVmKeyOffNow()
{
  int v0; // $a2
  int v1; // $a1
  int v2; // $v0
  __int16 v3; // $v1
  __int16 v4; // $a0
  __int16 v5; // $a0
  int result; // $v0

  if ( (unsigned __int16)word_80098558 >= 0x10u )
  {
    LOWORD(v0) = 0;
    v1 = 1 << (word_80098558 - 16);
  }
  else
  {
    v0 = 1 << word_80098558;
    LOWORD(v1) = 0;
  }
  v2 = 28 * (unsigned __int16)word_80098558;
  byte_80097D2D[v2 * 2] = 0;
  v3 = word_80098438;
  v4 = word_8009843A;
  word_80097D14[v2] = 0;
  word_80097D10[v2] = 0;
  word_80098438 = v3 | v0;
  word_80097D00 &= ~(v3 | v0);
  word_8009843A = v4 | v1;
  v5 = ~(v4 | v1);
  result = (unsigned __int16)(word_80097D02 & v5);
  word_80097D02 &= v5;
  return result;
}

