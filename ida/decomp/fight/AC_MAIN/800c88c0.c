// sub_800C88C0
int __fastcall sub_800C88C0(int a1)
{
  __int16 v2; // $v0
  int v3; // $v0
  int v4; // $v1
  int v5; // $v0
  int result; // $v0

  *(_BYTE *)(a1 + 176) = -94;
  *(_BYTE *)(a1 + 184) = -96;
  *(_WORD *)(a1 + 30) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 218) = 0;
  *(_WORD *)(a1 + 216) = 0;
  *(_WORD *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 208) = 0;
  v2 = (sub_80025BF8() & 1) + 2;
  *(_WORD *)(a1 + 222) = v2;
  *(_WORD *)(a1 + 220) = v2;
  *(_WORD *)(a1 + 214) = v2;
  *(_WORD *)(a1 + 210) = v2;
  *(_BYTE *)(a1 + 248) = 32;
  v3 = *(_DWORD *)(a1 + 112);
  *(_WORD *)(a1 + 12) = 24;
  v4 = *(_DWORD *)(a1 + 192);
  *(_DWORD *)(a1 + 112) = v3 >> 4;
  v5 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 192) = v4 >> 4;
  result = v5 >> 4;
  *(_DWORD *)(a1 + 116) = result;
  return result;
}

