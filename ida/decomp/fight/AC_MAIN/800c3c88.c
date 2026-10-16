// sub_800C3C88
int __fastcall sub_800C3C88(int a1, int a2)
{
  int v3; // $t0
  int v4; // $a3
  int v6; // $v0
  _DWORD *v7; // $a0
  _DWORD *v8; // $v1
  int v9; // $s3
  int v10; // $t8
  int v11; // $t7
  int v12; // $s1
  int v13; // $s0
  int v14; // $t9
  int v15; // $t6
  int v16; // $a1
  int i; // $v1
  unsigned int v18; // $t1
  int v19; // $a0
  __int16 *v20; // $t2
  int v21; // $t3
  int v22; // $v0
  int v23; // $v0
  int v24; // $a0
  _WORD *v25; // $v1

  v3 = -1;
  v4 = 0;
  v6 = *(unsigned __int16 *)(a1 + 566);
  v7 = *(_DWORD **)(a1 + 304);
  v6 *= 4;
  v8 = (_DWORD *)(v6 + *v7);
  v9 = *(_DWORD *)(v6 + v7[1]);
  v10 = *(__int16 *)*v8;
  v11 = *v8 + 4;
  *(_WORD *)(a1 + 570) = 0;
  if ( v10 > 0 )
  {
    v12 = a2 & 0x4000;
    v13 = a2 & 0x8000;
    v14 = a2 & 0x2000;
    v15 = v11;
    do
    {
      v16 = 1;
      for ( i = 0; i < v4; v16 *= 2 )
        ++i;
      v18 = *(unsigned __int16 *)(a1 + 574);
      v19 = *(_DWORD *)(a1 + 580);
      v20 = (__int16 *)(2 * v18 + v15);
      v21 = *v20 & 0xB0;
      if ( (v19 & v16) == 0 )
      {
        if ( *v20 != -1 && ((v22 = a2 & v21, v18 < 2) || (v22 = a2 & v21, *(v20 - 1) == *(_WORD *)(a1 + 572))) )
        {
          if ( v22 != 0 )
          {
            if ( ((v23 = *v20 & 0x4000, v12 != 0) || (v23 = *v20 & 0x8000, v13 != 0) || (v23 = *v20 & 0x2000, v14 != 0))
              && v23 != 0
              || v3 == -1 )
            {
              v3 = v4;
            }
          }
        }
        else
        {
          *(_DWORD *)(a1 + 580) = v19 | v16;
        }
      }
      ++v4;
      v15 += 16;
    }
    while ( v4 < v10 );
  }
  v24 = 16 * v3;
  if ( v3 != -1 )
  {
    v25 = (_WORD *)(2 * *(unsigned __int16 *)(a1 + 574) + v24 + v11);
    *(_BYTE *)(a1 + 519) = *(_BYTE *)(2 * *(unsigned __int16 *)(a1 + 574) + v24 + v9);
    LOWORD(v25) = *v25;
    ++*(_WORD *)(a1 + 574);
    *(_WORD *)(a1 + 590) = 1;
    *(_WORD *)(a1 + 570) = 1;
    *(_WORD *)(a1 + 572) = (_WORD)v25;
  }
  return *(unsigned __int16 *)(a1 + 570);
}

