// sub_8002344C
int __fastcall sub_8002344C(int a1, char a2)
{
  int v2; // $a3
  __int16 v3; // $t0
  int v4; // $t2
  __int16 v5; // $t1
  __int16 v6; // $t3
  int v7; // $a0
  int v8; // $a2
  int v9; // $v0
  int v10; // $a2

  v2 = 1;
  v3 = *(_WORD *)(a1 + 120);
  v4 = *(unsigned __int16 *)(a1 + 128);
  v5 = v3;
  v6 = *(_WORD *)(a1 + 128);
  if ( a2 > 1 )
  {
    v7 = a1 + 2;
    while ( 1 )
    {
      v8 = *(__int16 *)(v7 + 120);
      if ( v8 < v3 )
        break;
      v9 = v4 << 16;
      if ( v5 < v8 )
      {
        v5 = *(_WORD *)(v7 + 120);
        goto LABEL_7;
      }
LABEL_8:
      v10 = *(__int16 *)(v7 + 128);
      if ( v10 >= v9 >> 16 )
      {
        if ( v6 < v10 )
          v6 = *(_WORD *)(v7 + 128);
      }
      else
      {
        v4 = *(unsigned __int16 *)(v7 + 128);
      }
      ++v2;
      v7 += 2;
      if ( v2 >= a2 )
        goto LABEL_13;
    }
    v3 = *(_WORD *)(v7 + 120);
LABEL_7:
    v9 = v4 << 16;
    goto LABEL_8;
  }
LABEL_13:
  if ( v5 < 0 || v3 >= 385 )
    return 1;
  if ( v6 < 0 || (__int16)v4 >= 241 )
    return -1;
  return 0;
}

