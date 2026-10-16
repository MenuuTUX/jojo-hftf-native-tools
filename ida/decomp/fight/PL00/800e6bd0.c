// sub_800E6BD0
int __fastcall sub_800E6BD0(int a1)
{
  char v2; // $v0
  int v3; // $a0
  __int16 v4; // $v1
  int v5; // $v1
  int v6; // $a1

  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 5) = v2 + 1;
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v3 + 176);
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v3 + 177);
  *(_BYTE *)(a1 + 184) = *(_BYTE *)(v3 + 184);
  v4 = *(_WORD *)(v3 + 30);
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 19) = *(_BYTE *)(v3 + 19);
  *(_BYTE *)(a1 + 257) = *(_BYTE *)(v3 + 311);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
  *(_BYTE *)(a1 + 224) = *(_BYTE *)(v3 + 224);
  *(_BYTE *)(a1 + 228) = *(_BYTE *)(v3 + 228);
  LOBYTE(v4) = *(_BYTE *)(v3 + 232);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 232) = v4;
  *(_BYTE *)(a1 + 246) = 0;
  v5 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 12) = *(unsigned __int8 *)(v3 + 518);
  if ( v5 != 0 )
  {
    *(_WORD *)(a1 + 14) = 3;
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) - 1;
    v6 = off_800EBC98;
  }
  else
  {
    *(_WORD *)(a1 + 14) = 4;
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) + 1;
    v6 = off_800EBC94;
  }
  sub_800268BC(a1, v6);
  return sub_800258F0(a1, 1u);
}

