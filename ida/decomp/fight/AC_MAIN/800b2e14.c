// sub_800B2E14
__int16 *__fastcall sub_800B2E14(int a1)
{
  int v2; // $a1
  int v3; // $a2
  __int16 *result; // $v0
  unsigned int v5; // $t0
  int v6; // $t1
  char *v7; // $a0

  v2 = *(char *)(a1 + 310);
  v3 = *(_DWORD *)(a1 + 368);
  result = (__int16 *)((char *)&word_800CDD4A + v2);
  v5 = (unsigned __int8)byte_800CDD48[v2];
  v6 = *((unsigned __int8 *)&word_800CDD4A + v2);
  if ( v5 < 0x14 )
  {
    v7 = (char *)&dword_800CE478[30 * v2] + 6 * v6;
    *v7 = 9;
    v7[1] = 5;
    v7[2] = *(_BYTE *)(v3 + 519);
    v7[3] = *(_BYTE *)(v3 + 524);
    if ( *(_WORD *)(v3 + 592) != 0 )
    {
      if ( *(char *)(v3 + 592) == -1 )
        v7[4] = 1;
      else
        *(v7 - 2) = 1;
      *(_WORD *)(v3 + 592) = 0;
      *(_WORD *)(v3 + 590) = 0;
    }
    else
    {
      v7[4] = 0;
    }
    byte_800CDD48[*(char *)(a1 + 310)] = v5 + 1;
    *((_BYTE *)&word_800CDD4A + *(char *)(a1 + 310)) = v6 + 1;
    return &word_800CDD4A;
  }
  return result;
}

