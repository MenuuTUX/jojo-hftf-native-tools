// sub_800FC618
int __fastcall sub_800FC618(int a1)
{
  int v2; // $v1
  char v3; // $v0
  __int16 v4; // $v0
  int v5; // $v0
  __int16 v6; // $v1

  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 176) = -122;
  v3 = *(_BYTE *)(v2 + 310);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 185) = 0;
  *(_BYTE *)(a1 + 177) = v3;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v4 = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 50) = 40;
  *(_BYTE *)(a1 + 29) = 1;
  *(_WORD *)(a1 + 110) = v4 + 96;
  v5 = *(unsigned __int8 *)(v2 + 2);
  v6 = 224;
  if ( v5 != 0 )
    v6 = 248;
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 184) = -64;
  *(_WORD *)(a1 + 240) = 15;
  *(_WORD *)(a1 + 238) = 15;
  *(_WORD *)(a1 + 30) = v6;
  sub_800268BC(a1, (int)off_801014A8);
  return sub_800258F0(a1, 1u);
}

