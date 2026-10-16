// sub_800C9BD8
int *__fastcall sub_800C9BD8(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $v0
  __int16 *v5; // $v0
  __int16 v7[4]; // [sp+10h] [-8h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( v2 << 16 != 0 )
  {
    v3 = 15;
    v4 = 15;
    do
    {
      --v3;
      word_800DAE78[v4] = word_800DAE78[v4 - 1];
      v4 = (unsigned __int16)v3;
    }
    while ( (unsigned __int16)v3 >= 2u );
    v5 = *(__int16 **)(a1 + 128);
    word_800DAE7A = *v5;
    *(_DWORD *)(a1 + 128) = v5 + 1;
  }
  else
  {
    sub_800C9B08(a1);
  }
  v7[0] = 64;
  v7[1] = 505;
  v7[2] = 16;
  v7[3] = 1;
  sub_80027414(2, v7, word_800DAE78);
  return sub_8002764C(v7);
}

