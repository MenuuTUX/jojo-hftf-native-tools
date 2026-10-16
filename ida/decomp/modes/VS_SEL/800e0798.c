// sub_800E0798
int __fastcall sub_800E0798(int a1)
{
  char v1; // $v0
  char v2; // $v0
  int v3; // $v1

  *(_BYTE *)(a1 + 176) = v1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 214) = 88;
  *(_WORD *)(a1 + 210) = 88;
  *(_BYTE *)(a1 + 224) = 48;
  *(_BYTE *)(a1 + 228) = 48;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 184) = 0x80;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 1) = 0;
  *(_WORD *)(a1 + 242) = 0;
  *(_WORD *)(a1 + 244) = 0;
  *(_WORD *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 208) = 0;
  *(_WORD *)(a1 + 218) = 0;
  *(_WORD *)(a1 + 216) = 0;
  *(_WORD *)(a1 + 222) = 16;
  *(_WORD *)(a1 + 220) = 16;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  if ( v3 != 0 )
    *(_WORD *)(a1 + 106) = 280;
  else
    *(_WORD *)(a1 + 106) = 16;
  *(_WORD *)(a1 + 110) = 87;
  return sub_800258F0(a1, 1u);
}

