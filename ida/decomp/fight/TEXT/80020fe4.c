// sub_80020FE4
int *__fastcall sub_80020FE4(int a1, int a2, int a3)
{
  int v6; // $s2
  int *v7; // $s5
  int v10; // $a3
  int v11; // $t0
  unsigned __int8 v12; // $v1
  int *v13; // $s0
  int v14; // $a1
  int v15; // $v1
  int v16; // $v0
  char v17; // $v0
  unsigned int *v18; // $a2
  unsigned int *v19; // $a0

  v6 = (unsigned __int8)(*(_BYTE *)(a1 + 60) & 0x70) >> 4;
  v7 = &dword_8005A79C[v6];
  if ( a2 + 4 * *v7 + 4 >= (unsigned int)&dword_80085BD8[4096 * dword_80066E14] )
    return nullptr;
  sub_80022624(a1, a3, 2);
  v10 = 0;
  v11 = a1;
  v12 = byte_8006CEE0[24 * *(unsigned __int16 *)(a3 + 32)
                    - 11520
                    + 24 * (*(_WORD *)(a3 + 30) / 0x18u)
                    + *(_WORD *)(a3 + 30) % 0x18u];
  *(_DWORD *)a2 = *v7 << 24;
  v13 = (int *)(a2 + 4);
  v14 = v12;
  do
  {
    if ( v10 == 0 || (v6 & 1) != 0 )
      *v13++ = ((*(unsigned __int8 *)(a3 + v10 + 224) * v14) >> 7)
             | ((*(unsigned __int8 *)(a3 + v10 + 228) * v14) >> 7 << 8)
             | ((*(unsigned __int8 *)(a3 + v10 + 232) * v14) >> 7 << 16)
             | (dword_8005A78C[v6] << 24);
    v15 = *(unsigned __int16 *)(v11 + 120);
    v16 = *(__int16 *)(v11 + 128);
    v11 += 2;
    ++v10;
    *v13++ = v15 | (v16 << 16);
  }
  while ( v10 < 2 );
  if ( *(_BYTE *)(a1 + 64) != 0 )
    v17 = *(_BYTE *)(a2 + 7) | 2;
  else
    v17 = *(_BYTE *)(a2 + 7) & 0xFD;
  *(_BYTE *)(a2 + 7) = v17;
  v18 = ot;
  *(_DWORD *)a2 = *(_DWORD *)a2 & 0xFF000000 | ot[*(unsigned __int8 *)(a3 + 50)] & 0xFFFFFF;
  v19 = &v18[*(unsigned __int8 *)(a3 + 50)];
  *v19 = *v19 & 0xFF000000 | a2 & 0xFFFFFF;
  return v13;
}

