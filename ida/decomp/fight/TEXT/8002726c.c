// sub_8002726C
int __fastcall sub_8002726C(int a1)
{
  unsigned __int16 *v1; // $v0
  unsigned int v2; // $a1
  _BYTE *v3; // $v1
  _DWORD *v4; // $v0
  int v5; // $a3
  _DWORD *v6; // $v0
  int v7; // $a3
  int v8; // $v1
  int v9; // $v0
  int result; // $v0

  v1 = *(unsigned __int16 **)(a1 + 60);
  v2 = *v1;
  *(_WORD *)(a1 + 40) = v1[1];
  v3 = *(_BYTE **)(a1 + 60);
  *(_WORD *)(a1 + 16) = v1[2];
  *(_BYTE *)(a1 + 77) = v3[6];
  *(_BYTE *)(a1 + 78) = v3[7];
  *(_BYTE *)(a1 + 264) = v3[8];
  *(_BYTE *)(a1 + 265) = v3[9];
  v4 = (_DWORD *)(8 * (char)v3[8] + *(_DWORD *)(a1 + 300));
  v5 = v4[1];
  *(_DWORD *)(a1 + 284) = *v4;
  *(_DWORD *)(a1 + 288) = v5;
  v6 = (_DWORD *)(8 * *(char *)(*(_DWORD *)(a1 + 60) + 9) + *(_DWORD *)(a1 + 300));
  v7 = v6[1];
  *(_DWORD *)(a1 + 292) = *v6;
  *(_DWORD *)(a1 + 296) = v7;
  *(_WORD *)(a1 + 34) = (*(_WORD *)(a1 + 40) & 0x80) != 0;
  v8 = *(_DWORD *)(a1 + 60);
  *(_WORD *)(a1 + 40) &= 0x7Fu;
  *(_DWORD *)(a1 + 64) = v8;
  v9 = v8;
  LOBYTE(v8) = *(_BYTE *)(a1 + 79);
  result = v9 + (v2 >> 8);
  *(_DWORD *)(a1 + 60) = result;
  *(_BYTE *)(a1 + 79) = v8 + 1;
  return result;
}

