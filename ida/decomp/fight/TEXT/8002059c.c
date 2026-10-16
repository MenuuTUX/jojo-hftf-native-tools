// sub_8002059C
int __fastcall sub_8002059C(int a1)
{
  int v1; // $s1
  int v3; // $s4
  unsigned __int16 *v4; // $s7
  int v5; // $s5
  unsigned __int16 *v6; // $s3
  int v7; // $s2
  _DWORD *v8; // $s0
  RECT *v9; // $v0
  int v11; // $v1
  int v12; // $v0
  int v13; // $v0

  v3 = 0;
  v4 = *(unsigned __int16 **)(a1 + 40);
  v5 = *(_DWORD *)(a1 + 32);
  v6 = v4 + 5;
  while ( 1 )
  {
    v7 = *(v6 - 1);
    v8 = (_DWORD *)(*(_DWORD *)(a1 + 24)
                  + 4 * *v4
                  + 4 * ((*((unsigned __int8 *)v6 - 8) * *((unsigned __int8 *)v6 - 7) + 31) >> 5));
    if ( *(v6 - 1) != 0 )
    {
      do
      {
        if ( v3 == 0 )
        {
          v9 = sub_80025BBC();
          v3 = 8;
          if ( v9 == nullptr )
            return -1;
          v9->x = 2 * (*(_WORD *)v5 & 0x1FE);
          v1 = *(_DWORD *)&v9[1].x;
          v9->y = ((*(_WORD *)v5 & 1) << 7) + ((unsigned __int16)(*(_WORD *)v5 & 0x200) >> 1);
          v5 = *(_DWORD *)(v5 + 8);
        }
        sub_8002074C((char *)(*(_DWORD *)(a1 + 20) + (*v8 & 0xFFFFFF)));
        v11 = *(unsigned __int8 *)(a1 + 60);
        if ( (unsigned int)(v11 - 4) < 2 || v11 == 135 )
          v12 = *(unsigned __int8 *)(a1 + 62);
        else
          v12 = (*v8 >> 30) ^ *(unsigned __int8 *)(a1 + 62);
        ((void (__fastcall *)(int))off_8005A75C[v12])(v1);
        v1 += 128;
        ++v8;
        --v7;
        --v3;
      }
      while ( v7 != 0 );
    }
    v13 = *v6;
    v6 += 6;
    if ( v13 == 0 )
      break;
    v4 += 6;
  }
  return 0;
}

