// sub_800F4C4C
int __fastcall sub_800F4C4C(int a1)
{
  char v2; // $v0
  int v3; // $v1
  char v4; // $a0
  int v5; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v3 + 176);
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v3 + 177);
  *(_BYTE *)(a1 + 184) = *(_BYTE *)(v3 + 184);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v3 + 30);
  v4 = *(_BYTE *)(v3 + 311);
  *(_BYTE *)(a1 + 50) = 13;
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 257) = v4;
  *(_BYTE *)(a1 + 19) = *(_BYTE *)(v3 + 19);
  LOBYTE(v3) = *(_BYTE *)(v3 + 11);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  v5 = *(unsigned __int8 *)(a1 + 3);
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 185) = 0;
  *(_BYTE *)(a1 + 11) = v3;
  ((void (__fastcall *)(int))off_800FB86C[v5])(a1);
  return sub_800258F0(a1, 1u);
}

