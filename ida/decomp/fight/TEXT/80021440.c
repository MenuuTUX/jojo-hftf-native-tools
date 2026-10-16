// sub_80021440
int *__fastcall sub_80021440(int a1, int a2, int a3)
{
  int v6; // $s3
  int *v7; // $s5
  int *result; // $v0
  int v10; // $s1
  bool v11; // dc
  int v12; // $t0
  unsigned __int8 v13; // $a1
  int *v14; // $s0
  int v15; // $a3
  int v16; // $v1
  int v17; // $v0
  char v18; // $v0
  unsigned int *v19; // $a2
  unsigned int *v20; // $a0

  v6 = (unsigned __int8)(*(_BYTE *)(a1 + 60) & 0x70) >> 4;
  v7 = &dword_8005A7BC[v6];
  if ( a2 + 4 * *v7 + 4 >= (unsigned int)&dword_80085BD8[4096 * dword_80066E14] )
    return nullptr;
  v10 = ((v6 & 2) != 0) + 3;
  sub_80022624(a1, a3, ((v6 & 2) != 0) + 3);
  v11 = sub_8002344C(a1, v10) != 0;
  result = (int *)a2;
  if ( !v11 )
  {
    v12 = 0;
    v13 = byte_8006CEE0[24 * *(unsigned __int16 *)(a3 + 32)
                      - 11520
                      + 24 * (*(_WORD *)(a3 + 30) / 0x18u)
                      + *(_WORD *)(a3 + 30) % 0x18u];
    *(_DWORD *)a2 = *v7 << 24;
    v14 = (int *)(a2 + 4);
    if ( ((v6 & 2) != 0) != -3 )
    {
      v15 = a1;
      do
      {
        if ( (v6 & 1) != 0 || v12 == 0 )
          *v14++ = ((*(unsigned __int8 *)(a3 + v12 + 224) * v13) >> 7)
                 | ((*(unsigned __int8 *)(a3 + v12 + 228) * v13) >> 7 << 8)
                 | ((*(unsigned __int8 *)(a3 + v12 + 232) * v13) >> 7 << 16)
                 | (*(_DWORD *)&byte_8005A7AC[4 * v6] << 24);
        v16 = *(unsigned __int16 *)(v15 + 120);
        v17 = *(__int16 *)(v15 + 128);
        v15 += 2;
        ++v12;
        *v14++ = v16 | (v17 << 16);
      }
      while ( v12 < v10 );
    }
    if ( *(_BYTE *)(a1 + 64) != 0 )
      v18 = *(_BYTE *)(a2 + 7) | 2;
    else
      v18 = *(_BYTE *)(a2 + 7) & 0xFD;
    *(_BYTE *)(a2 + 7) = v18;
    v19 = ot;
    *(_DWORD *)a2 = *(_DWORD *)a2 & 0xFF000000 | ot[*(unsigned __int8 *)(a3 + 50)] & 0xFFFFFF;
    v20 = &v19[*(unsigned __int8 *)(a3 + 50)];
    *v20 = *v20 & 0xFF000000 | a2 & 0xFFFFFF;
    return v14;
  }
  return result;
}

