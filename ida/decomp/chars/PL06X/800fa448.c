// sub_800FA448
int __fastcall sub_800FA448(int a1)
{
  char v2; // $v0
  int v3; // $s1
  char v4; // $v0
  char v5; // $v1
  __int16 v6; // $v1
  int v7; // $v0
  __int16 v8; // $v1

  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  v4 = *(_BYTE *)(v3 + 310);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v4;
  v5 = *(_BYTE *)(v3 + 11);
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 50) = 24;
  *(_WORD *)(a1 + 14) = 180;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 11) = v5;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v3 + 29);
  v6 = 11;
  if ( *(_BYTE *)(v3 + 2) != 0 )
    v6 = 35;
  *(_WORD *)(a1 + 30) = v6;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
  v7 = *(_DWORD *)(v3 + 300);
  *(_BYTE *)(a1 + 347) = 0;
  *(_DWORD *)(a1 + 300) = v7;
  v8 = *((_WORD *)dword_800FF32C + *(unsigned __int8 *)(v3 + 519));
  *(_WORD *)(a1 + 110) = 113;
  *(_WORD *)(a1 + 122) = v8;
  if ( *(_BYTE *)(v3 + 11) != 0 )
    *(_WORD *)(a1 + 122) = -v8;
  sub_800BB2A4(a1, 12);
  *(_BYTE *)(a1 + 313) = 1;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106) + *(_WORD *)(a1 + 122);
  sub_800FAF80(a1);
  *(_BYTE *)(a1 + 136) = 0;
  *(_BYTE *)(a1 + 137) = 0;
  *(_BYTE *)(a1 + 140) = 1;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_BYTE *)(a1 + 141) = *(_BYTE *)(v3 + 517);
  sub_800BC2FC(a1);
  sub_800268BC(a1, off_800FFDE4);
  sub_800258F0(a1, 1u);
  return sub_800258F0(a1, 2u);
}

