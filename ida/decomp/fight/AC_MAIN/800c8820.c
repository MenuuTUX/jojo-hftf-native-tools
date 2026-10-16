// sub_800C8820
int __fastcall sub_800C8820(int a1)
{
  int v2; // $v0
  int v3; // $v1
  int v4; // $v0
  char v5; // $v0
  int result; // $v0

  *(_BYTE *)(a1 + 176) = -112;
  *(_BYTE *)(a1 + 184) = -96;
  v2 = *(_DWORD *)(a1 + 112);
  *(_WORD *)(a1 + 12) = 24;
  v3 = *(_DWORD *)(a1 + 192);
  *(_WORD *)(a1 + 30) = 0;
  *(_WORD *)(a1 + 218) = 0;
  *(_WORD *)(a1 + 210) = 0;
  *(_WORD *)(a1 + 216) = 0;
  *(_WORD *)(a1 + 208) = 0;
  *(_BYTE *)(a1 + 233) = 0;
  *(_BYTE *)(a1 + 229) = 0;
  *(_BYTE *)(a1 + 225) = 0;
  *(_DWORD *)(a1 + 112) = v2 >> 4;
  v4 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 192) = v3 >> 4;
  *(_DWORD *)(a1 + 116) = v4 >> 4;
  v5 = (sub_80025BF8() & 0x3F) + 0x80;
  *(_BYTE *)(a1 + 232) = v5;
  *(_BYTE *)(a1 + 228) = v5;
  *(_BYTE *)(a1 + 224) = v5;
  result = sub_80025BF8() & 1;
  *(_BYTE *)(a1 + 136) = result;
  return result;
}

