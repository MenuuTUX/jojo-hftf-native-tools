// sub_8003DFB0
int sub_8003DFB0()
{
  _WORD *v0; // $a1
  int v1; // $v1
  int *v2; // $a0
  __int16 v3; // $v0
  int v4; // $a1
  int *v5; // $a0
  int v6; // $v1
  _DWORD *v7; // $v0

  v0 = &SPU_MAIN_VOL_L;
  v1 = 0;
  v2 = dword_800627EC;
  do
  {
    v3 = *(_WORD *)v2;
    v2 = (int *)((char *)v2 + 2);
    ++v1;
    *v0++ = v3;
  }
  while ( v1 < 16 );
  SsVmInit(24);
  v4 = 0;
  v5 = dword_800974F8;
  do
  {
    v6 = 15;
    v7 = v5 + 15;
    do
    {
      *v7 = 0;
      --v6;
      --v7;
    }
    while ( v6 >= 0 );
    ++v4;
    v5 += 16;
  }
  while ( v4 < 32 );
  dword_80097474 = 60;
  dword_80097470 = 0;
  dword_8009746C = 0;
  return 60;
}

