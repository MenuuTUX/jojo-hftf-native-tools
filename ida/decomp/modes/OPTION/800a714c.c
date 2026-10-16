// sub_800A714C
int __fastcall sub_800A714C(int a1)
{
  __int16 v1; // $v1
  __int16 v2; // $v1

  v1 = *(_WORD *)byte_80066758;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 106) = 318;
  *(_WORD *)(a1 + 110) = 36;
  *(_WORD *)(a1 + 208) = 0;
  *(&loc_800A7FF0 + 1) = v1;
  LOBYTE(v1) = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = -127;
  *(_BYTE *)(a1 + 50) = 4;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 228) = -64;
  *(_BYTE *)(a1 + 232) = 0;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  v2 = *(_WORD *)byte_80066758;
  *(_WORD *)(a1 + 210) = 12;
  *(_WORD *)(a1 + 216) = v2;
  *(_WORD *)(a1 + 218) = *(_WORD *)byte_80066758;
  return sub_800258F0(a1, 1u);
}

