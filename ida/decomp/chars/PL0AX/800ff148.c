// sub_800FF148
int __fastcall sub_800FF148(int a1)
{
  char v1; // $v0
  int v2; // $a1
  char v3; // $v1
  char v4; // $v1
  char v5; // $v1
  __int16 v6; // $a2
  int v7; // $v1
  __int16 v8; // $v1

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = -127;
  v1 = *(_BYTE *)(a1 + 5);
  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + 1;
  *(_BYTE *)(a1 + 19) = *(_BYTE *)(v2 + 19);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  v3 = -80;
  if ( *(_BYTE *)(v2 + 256) != 0 )
    v3 = 88;
  *(_BYTE *)(a1 + 224) = v3;
  v4 = 24;
  if ( *(_BYTE *)(v2 + 256) != 0 )
    v4 = 80;
  *(_BYTE *)(a1 + 228) = v4;
  v5 = 88;
  if ( *(_BYTE *)(v2 + 256) != 0 )
    v5 = -80;
  v6 = -144;
  *(_BYTE *)(a1 + 232) = v5;
  v7 = *(unsigned __int8 *)(a1 + 3);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  if ( v7 != 0 )
    v6 = -32;
  *(_WORD *)(a1 + 114) = v6;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + v6;
  v8 = *(_WORD *)(v2 + 110);
  *(_WORD *)(a1 + 216) = 148;
  *(_WORD *)(a1 + 210) = 176;
  *(_WORD *)(a1 + 208) = 0;
  *(_WORD *)(a1 + 218) = 256;
  *(_WORD *)(a1 + 110) = v8;
  return sub_800258F0(a1, 1u);
}

