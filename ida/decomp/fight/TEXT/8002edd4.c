// sub_8002EDD4
int __fastcall sub_8002EDD4(int a1)
{
  char v1; // $v1
  int v2; // $v0
  __int16 v3; // $a1
  __int16 *v4; // $v0
  __int16 v5; // $v1

  v1 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = -94;
  *(_BYTE *)(a1 + 50) = 5;
  *(_BYTE *)(a1 + 184) = 0x80;
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 29) = 0;
  *(_WORD *)(a1 + 30) = 0;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  v3 = aXm[2 * v2];
  v4 = (__int16 *)((char *)aXm + ((4 * *(unsigned __int8 *)(a1 + 4)) | 2));
  *(_WORD *)(a1 + 106) = v3;
  v5 = *v4;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 232) = -1;
  *(_WORD *)(a1 + 214) = 256;
  *(_WORD *)(a1 + 210) = 256;
  *(_WORD *)(a1 + 244) = 0;
  *(_WORD *)(a1 + 242) = 0;
  *(_BYTE *)(a1 + 224) = 0;
  *(_BYTE *)(a1 + 228) = 0;
  *(_WORD *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 208) = 0;
  *(_WORD *)(a1 + 216) = 0;
  *(_WORD *)(a1 + 218) = 0;
  *(_WORD *)(a1 + 220) = -64;
  *(_WORD *)(a1 + 222) = -64;
  *(_WORD *)(a1 + 110) = v5;
  return sub_800258F0(a1, 1u);
}

