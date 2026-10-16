// sub_80020B34
int __fastcall sub_80020B34(int a1, int a2)
{
  int v2; // $v1
  char v3; // $v0
  __int16 v4; // $v0
  unsigned __int16 v5; // $v0
  int result; // $v0

  v2 = dword_80089F70[*(unsigned __int8 *)(a2 + 29)];
  *(_WORD *)(a1 + 28) = 56;
  *(_WORD *)(a1 + 30) = 16;
  *(_DWORD *)(a1 + 24) = v2;
  *(_BYTE *)(a1 + 63) = *(_BYTE *)(a2 + 5);
  *(_WORD *)(a1 + 46) = *(_WORD *)(a2 + 18);
  *(_WORD *)(a1 + 48) = 240 - *(_WORD *)(a2 + 22);
  v3 = *(_BYTE *)(a2 + 30);
  *(_BYTE *)(a1 + 61) = v3;
  LOBYTE(v2) = *(_BYTE *)(a2 + 31);
  *(_BYTE *)(a1 + 143) = v2;
  *(_BYTE *)(a1 + 62) = 2 * (v3 & 1 ^ v2 & 1) + ((v2 & 2) != 0);
  *(_BYTE *)(a1 + 72) = *(_BYTE *)(a2 + 6);
  *(_WORD *)(a1 + 66) = *(unsigned __int8 *)(a2 + 7);
  v4 = *(_WORD *)(a2 + 12);
  *(_BYTE *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 65) = 0;
  *(_WORD *)(a1 + 144) = v4;
  v5 = *(_WORD *)(a2 + 14);
  *(_DWORD *)(a1 + 152) = a2;
  *(_WORD *)(a1 + 44) = v5;
  result = 12 * v5;
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a1 + 24) + result;
  return result;
}

