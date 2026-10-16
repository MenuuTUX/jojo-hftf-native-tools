// sub_800F4960
char *__fastcall sub_800F4960(int a1)
{
  unsigned int v2; // $a1
  _DWORD *v3; // $a0
  int (**v4)[16]; // $v1
  int v5; // $v0
  int v6; // $v1
  char v7; // $a0

  v2 = 0;
  v3 = *(_DWORD **)(a1 + 300);
  v4 = &off_800FF364;
  do
  {
    v5 = (int)*v4++;
    ++v2;
    *v3++ = v5;
  }
  while ( v2 < 0x1D );
  v6 = *(_DWORD *)(a1 + 304);
  *(_WORD *)(v6 + 28) = -20;
  *(_BYTE *)(v6 + 37) = 1;
  *(_BYTE *)(v6 + 38) = 1;
  *(_BYTE *)(v6 + 51) = 1;
  *(_DWORD *)v6 = &off_801078FC;
  *(_DWORD *)(v6 + 4) = &off_8010792C;
  *(_DWORD *)(v6 + 8) = dword_8010826C;
  *(_DWORD *)(v6 + 12) = dword_800FF320;
  *(_DWORD *)(v6 + 16) = &dword_800FF344;
  *(_DWORD *)(v6 + 20) = &dword_800FF350;
  *(_BYTE *)(v6 + 36) = 0;
  *(_BYTE *)(v6 + 40) = 0;
  *(_BYTE *)(v6 + 41) = 0;
  *(_BYTE *)(v6 + 52) = 0;
  *(_BYTE *)(v6 + 53) = 0;
  LOWORD(v6) = *(_WORD *)(a1 + 30);
  v7 = *(_BYTE *)(a1 + 176);
  *(_DWORD *)(a1 + 188) = byte_800FF33C;
  *(_WORD *)(a1 + 132) = v6;
  *(_BYTE *)(a1 + 186) = v7;
  return byte_800FF33C;
}

