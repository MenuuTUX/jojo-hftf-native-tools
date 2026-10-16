// sub_800FC0C0
int __fastcall sub_800FC0C0(int a1)
{
  int v2; // $v1
  char v3; // $a0
  __int16 v4; // $a0

  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v2 + 176);
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v2 + 177);
  v3 = *(_BYTE *)(v2 + 184);
  *(_BYTE *)(a1 + 50) = 13;
  *(_BYTE *)(a1 + 184) = v3;
  v4 = *(_WORD *)(v2 + 30);
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 19) = *(_BYTE *)(v2 + 19);
  *(_BYTE *)(a1 + 257) = *(_BYTE *)(v2 + 311);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 224) = *(_BYTE *)(v2 + 224);
  *(_BYTE *)(a1 + 228) = *(_BYTE *)(v2 + 228);
  LOBYTE(v2) = *(_BYTE *)(v2 + 232);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 232) = v2;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  sub_800268BC(a1, (int)off_801014A0);
  return sub_800258F0(a1, 1u);
}

