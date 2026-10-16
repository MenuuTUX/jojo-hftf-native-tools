// sub_8002E87C
int __fastcall sub_8002E87C(int a1)
{
  char v2; // $v0
  int v3; // $a2
  int v4; // $v1
  int v5; // $v1

  *(_BYTE *)(a1 + 50) = 24;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = 192;
  *(_WORD *)(a1 + 110) = 120;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  *(_BYTE *)(a1 + 19) = *(_BYTE *)(v3 + 19);
  v4 = off_8005B140[*(unsigned __int8 *)(v3 + 19)];
  *(_BYTE *)(a1 + 232) = -1;
  *(_BYTE *)(a1 + 228) = -1;
  *(_BYTE *)(a1 + 224) = -1;
  LOWORD(v3) = *(_WORD *)(v4 + 18);
  *(_WORD *)(a1 + 216) = 64;
  *(_WORD *)(a1 + 210) = 384;
  *(_WORD *)(a1 + 218) = 128;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  *(_BYTE *)(a1 + 176) = -127;
  *(_WORD *)(a1 + 12) = 6;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 208) = v3 - 192;
  v5 = sub_80025548(8u, 15, 1);
  if ( v5 != 0 )
  {
    *(_BYTE *)(v5 + 19) = 0;
    *(_WORD *)(v5 + 106) = 192;
    *(_WORD *)(v5 + 110) = 120;
    *(_BYTE *)(v5 + 50) = 41;
  }
  return sub_800258F0(a1, 1u);
}

