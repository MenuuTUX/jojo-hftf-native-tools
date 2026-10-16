// _SsSndStop
int __fastcall SsSndStop(__int16 a1, __int16 a2)
{
  int *v2; // $t0
  int v3; // $v1
  int v4; // $s0
  int v5; // $a3
  int v6; // $v0
  int v7; // $v1
  __int16 v8; // $a0
  int v9; // $a1
  int v10; // $t0
  int v11; // $v0

  v2 = &dword_80097478[a1];
  v3 = 176 * a2;
  v4 = *v2 + v3;
  *(_DWORD *)(v4 + 152) &= ~1u;
  *(_DWORD *)(v3 + *v2 + 152) &= ~2u;
  *(_DWORD *)(v3 + *v2 + 152) &= ~8u;
  *(_DWORD *)(v3 + *v2 + 152) &= ~0x400u;
  *(_DWORD *)(v3 + *v2 + 152) |= 4u;
  sub_80041D70(a1 | (a2 << 8));
  SsVmDamperOff();
  v5 = 0;
  v6 = *(_DWORD *)(v4 + 132);
  v7 = *(_DWORD *)(v4 + 140);
  v8 = *(_WORD *)(v4 + 86);
  v9 = *(_DWORD *)(v4 + 4);
  v10 = v4;
  *(_BYTE *)(v4 + 20) = 0;
  *(_DWORD *)(v4 + 136) = 0;
  *(_BYTE *)(v4 + 28) = 0;
  *(_BYTE *)(v4 + 24) = 0;
  *(_BYTE *)(v4 + 25) = 0;
  *(_BYTE *)(v4 + 30) = 0;
  *(_BYTE *)(v4 + 26) = 0;
  *(_BYTE *)(v4 + 27) = 0;
  *(_BYTE *)(v4 + 31) = 0;
  *(_BYTE *)(v4 + 23) = 0;
  *(_BYTE *)(v4 + 33) = 0;
  *(_BYTE *)(v4 + 28) = 0;
  *(_BYTE *)(v4 + 29) = 0;
  *(_BYTE *)(v4 + 21) = 0;
  *(_BYTE *)(v4 + 22) = 0;
  *(_DWORD *)(v4 + 144) = v6;
  *(_DWORD *)(v4 + 148) = v7;
  *(_WORD *)(v4 + 84) = v8;
  *(_DWORD *)v4 = v9;
  *(_DWORD *)(v4 + 8) = v9;
  do
  {
    v11 = v4 + v5;
    *(_BYTE *)(v11 + 55) = v5;
    *(_BYTE *)(v11 + 39) = 64;
    *(_WORD *)(v10 + 96) = 127;
    ++v5;
    v10 += 2;
  }
  while ( v5 < 16 );
  *(_WORD *)(v4 + 92) = 127;
  *(_WORD *)(v4 + 94) = 127;
  return 127;
}

