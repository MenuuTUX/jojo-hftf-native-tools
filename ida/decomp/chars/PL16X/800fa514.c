// sub_800FA514
int __fastcall sub_800FA514(int a1)
{
  int v2; // $s1
  char v3; // $v0
  char v4; // $v1
  __int16 v5; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 354) = 0;
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v2 + 176);
  v3 = *(_BYTE *)(v2 + 177);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v3;
  v4 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 50) = 12;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 11) = v4;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v5 = 170;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v5 = 194;
  *(_WORD *)(a1 + 30) = v5;
  *(_BYTE *)(a1 + 19) = 1;
  *(_BYTE *)(a1 + 1) = 1;
  sub_800BC2FC(a1);
  *(_BYTE *)(a1 + 313) = 0;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  sub_800BB2A4(a1, 15);
  sub_800268BC(a1, off_800FC450);
  sub_800258F0(a1, 1u);
  return sub_800258F0(a1, 2u);
}

