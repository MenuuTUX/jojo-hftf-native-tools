// sub_800DF36C
int __fastcall sub_800DF36C(int a1)
{
  unsigned int v2; // $a1
  int (**v3)[52]; // $v1
  _DWORD *v4; // $a0
  int v5; // $v0
  unsigned int v6; // $a1
  int v7; // $v1
  char *v8; // $v0

  v2 = 0;
  v3 = &off_800E56D0;
  v4 = *(_DWORD **)(a1 + 300);
  do
  {
    v5 = (int)*v3++;
    ++v2;
    *v4++ = v5;
  }
  while ( v2 < 0x1D );
  v6 = 0;
  v7 = *(_DWORD *)(a1 + 304);
  *(_WORD *)(v7 + 28) = -16;
  *(_BYTE *)(v7 + 51) = 3;
  *(_DWORD *)v7 = off_800EC730;
  *(_DWORD *)(v7 + 4) = off_800EC760;
  *(_DWORD *)(v7 + 8) = dword_800EC790;
  *(_DWORD *)(v7 + 12) = aAb;
  *(_DWORD *)(v7 + 16) = &dword_800E54D4;
  *(_DWORD *)(v7 + 20) = &dword_800E54D4;
  *(_BYTE *)(v7 + 36) = 0;
  *(_BYTE *)(v7 + 37) = 1;
  *(_BYTE *)(v7 + 38) = 1;
  *(_BYTE *)(v7 + 40) = 0;
  *(_BYTE *)(v7 + 41) = 0;
  *(_BYTE *)(v7 + 52) = 0;
  *(_BYTE *)(v7 + 53) = 1;
  LOBYTE(v7) = *(_BYTE *)(a1 + 176);
  *(_DWORD *)(a1 + 188) = &loc_800E54B0;
  *(_BYTE *)(a1 + 186) = v7;
  v8 = byte_800EC7CC;
  do
  {
    *v8 = 0;
    v8 = &byte_800EC7CC[++v6];
  }
  while ( v6 < 0x80 );
  return sub_800E43A4(a1, 3, 0);
}

