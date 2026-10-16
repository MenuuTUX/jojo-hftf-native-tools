// sub_800209AC
int __fastcall sub_800209AC(int a1, int a2)
{
  __int16 v4; // $a0
  __int16 v5; // $v1
  int v6; // $v0
  char v7; // $v0
  char v8; // $v1
  unsigned __int16 v9; // $v0
  int result; // $v0

  sub_80026B30(a2);
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 160);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 164);
  *(_WORD *)(a1 + 28) = *(unsigned __int8 *)(a2 + 178);
  *(_WORD *)(a1 + 30) = *(unsigned __int8 *)(a2 + 179);
  *(_BYTE *)(a1 + 60) = *(_BYTE *)(a2 + 176);
  *(_BYTE *)(a1 + 63) = *(_BYTE *)(a2 + 50);
  v4 = *(_WORD *)(a2 + 106) + *(_WORD *)(a2 + 180);
  v5 = *(_WORD *)(a2 + 110) + *(_WORD *)(a2 + 182);
  if ( *(_BYTE *)(a2 + 19) != 0 )
  {
    v6 = a1 + 2 * *(unsigned __int8 *)(a2 + 19);
    v4 = *(_WORD *)(a2 + 106) + *(_WORD *)(a2 + 180) - *(_WORD *)(v6 + 76);
    v5 = *(_WORD *)(a2 + 110) + *(_WORD *)(a2 + 182) - *(_WORD *)(v6 + 84);
  }
  *(_DWORD *)(a1 + 136) = 0;
  *(_WORD *)(a1 + 46) = v4;
  *(_WORD *)(a1 + 48) = 240 - v5;
  v7 = *(_BYTE *)(a2 + 11);
  *(_BYTE *)(a1 + 61) = v7;
  v8 = *(_BYTE *)(a2 + 18);
  *(_BYTE *)(a1 + 143) = v8;
  *(_BYTE *)(a1 + 62) = 2 * (v7 & 1 ^ v8 & 1) + ((v8 & 2) != 0);
  *(_BYTE *)(a1 + 72) = *(_BYTE *)(a2 + 29);
  *(_WORD *)(a1 + 66) = *(_WORD *)(a2 + 30);
  *(_WORD *)(a1 + 144) = *(_WORD *)(a2 + 32);
  *(_BYTE *)(a1 + 73) = *(_BYTE *)(a2 + 51);
  *(_BYTE *)(a1 + 64) = *(_BYTE *)(a2 + 184) >> 7;
  *(_BYTE *)(a1 + 65) = *(_BYTE *)(a2 + 184) & 0x60;
  v9 = *(_WORD *)(a2 + 16);
  *(_DWORD *)(a1 + 152) = a2;
  v9 &= 0xFFFu;
  *(_WORD *)(a1 + 44) = v9;
  result = 12 * v9;
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a1 + 24) + result;
  return result;
}

