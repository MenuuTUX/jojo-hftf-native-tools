// sub_800A31B4
int __fastcall sub_800A31B4(int a1)
{
  char v2; // $v0
  int v3; // $v1
  __int16 v4; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = -94;
  *(_BYTE *)(a1 + 50) = 9;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(unsigned __int8 *)(a1 + 3);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 224) = 0;
  *(_BYTE *)(a1 + 228) = 0;
  *(_BYTE *)(a1 + 232) = 0;
  *(_WORD *)(a1 + 106) = 0;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  if ( v3 != 0 )
    v4 = 268;
  else
    v4 = -32;
  *(_WORD *)(a1 + 110) = v4;
  *(_WORD *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 208) = 0;
  *(_WORD *)(a1 + 214) = 384;
  *(_WORD *)(a1 + 210) = 384;
  *(_WORD *)(a1 + 216) = 0;
  *(_WORD *)(a1 + 218) = 0;
  *(_BYTE *)(a1 + 136) = 0;
  sub_800A33A8(a1);
  return sub_800258F0(a1, 1u);
}

