// sub_800C9B08
int *__fastcall sub_800C9B08(int a1)
{
  int v1; // $v0
  int *v2; // $v0
  int v3; // $a1
  int v4; // $v0
  __int16 *v5; // $v1

  v1 = *(_BYTE *)(a1 + 24) & 1;
  *(_WORD *)(a1 + 12) = 27;
  if ( v1 != 0 )
    v2 = dword_800CC85C;
  else
    v2 = dword_800CC8B0;
  *(_DWORD *)(a1 + 128) = v2;
  word_800DAE78[0] = 0;
  v3 = 1;
  do
  {
    v4 = (unsigned __int16)v3++;
    v5 = *(__int16 **)(a1 + 128);
    word_800DAE78[v4] = *v5;
    *(_DWORD *)(a1 + 128) = v5 + 1;
  }
  while ( (unsigned __int16)v3 < 0x10u );
  word_800DAE98 = 64;
  word_800DAE9A = 505;
  word_800DAE9C = 16;
  word_800DAE9E = 1;
  sub_80027414(2, &word_800DAE98, word_800DAE78);
  return sub_8002764C(&word_800DAE98);
}

