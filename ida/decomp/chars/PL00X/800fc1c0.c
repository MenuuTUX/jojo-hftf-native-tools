// sub_800FC1C0
int __fastcall sub_800FC1C0(int a1)
{
  char v2; // $v0
  int v3; // $a0
  char v4; // $v1
  __int16 v5; // $v0
  char v6; // $v1

  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 5) = v2 + 1;
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v3 + 176);
  v4 = *(_BYTE *)(v3 + 177);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 50) = 12;
  *(_BYTE *)(a1 + 177) = v4;
  v5 = 242;
  if ( *(_BYTE *)(v3 + 310) == 0 )
    v5 = 218;
  *(_WORD *)(a1 + 30) = v5;
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 19) = *(_BYTE *)(v3 + 19);
  *(_BYTE *)(a1 + 257) = *(_BYTE *)(v3 + 311);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
  *(_BYTE *)(a1 + 224) = *(_BYTE *)(v3 + 224);
  *(_BYTE *)(a1 + 228) = *(_BYTE *)(v3 + 228);
  v6 = *(_BYTE *)(v3 + 232);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 232) = v6;
  sub_800268BC(a1, (int)off_800FD890);
  return sub_800258F0(a1, 1u);
}

