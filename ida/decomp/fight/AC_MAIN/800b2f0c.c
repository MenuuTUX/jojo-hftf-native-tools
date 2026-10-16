// sub_800B2F0C
_BYTE *__fastcall sub_800B2F0C(int a1)
{
  int v2; // $a1
  _BYTE *v3; // $a2
  unsigned int v4; // $t0
  _BYTE *result; // $v0
  int v6; // $t1
  char *v7; // $a0

  v2 = *(char *)(a1 + 310);
  v3 = *(_BYTE **)(a1 + 368);
  v4 = (unsigned __int8)byte_800CDD48[v2];
  result = (char *)&word_800CDD4A + v2;
  v6 = *((unsigned __int8 *)&word_800CDD4A + v2);
  if ( v4 < 0x14 )
  {
    v7 = (char *)&dword_800CE478[30 * v2] + 6 * v6;
    *v7 = 8;
    v7[1] = v3[518];
    v7[2] = v3[520];
    v7[3] = v3[524];
    byte_800CDD48[*(char *)(a1 + 310)] = v4 + 1;
    result = (char *)&word_800CDD4A + *(char *)(a1 + 310);
    *result = v6 + 1;
  }
  return result;
}

