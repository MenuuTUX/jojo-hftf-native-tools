// sub_800E80B8
int __fastcall sub_800E80B8(int a1)
{
  int v2; // $a3
  _BYTE *v3; // $a1
  int *v4; // $a0
  unsigned int v5; // $a0
  char v6; // $v0
  __int16 v7; // $v1
  char v8; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_BYTE **)(v2 + 348);
  if ( *(_BYTE *)(a1 + 4) != 0 )
    v4 = dword_800EA7B4;
  else
    v4 = dword_800EA764;
  *(_WORD *)(a1 + 114) = *((char *)v4 + 3 * (char)v3[311]);
  *(_WORD *)(a1 + 118) = *((char *)v4 + 3 * (char)v3[311] + 1);
  v5 = *((unsigned __int8 *)v4 + 3 * (char)v3[311] + 2);
  if ( v3[11] != 0 )
    *(_WORD *)(a1 + 114) = -*(_WORD *)(a1 + 114);
  v6 = v3[50];
  v7 = 8;
  *(_BYTE *)(a1 + 1) = 0;
  *(_WORD *)(a1 + 12) = 8;
  *(_BYTE *)(a1 + 50) = v6 - 1;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v7 = 32;
  *(_BYTE *)(a1 + 176) = -123;
  *(_WORD *)(a1 + 30) = v7;
  *(_WORD *)(a1 + 240) = 72;
  *(_WORD *)(a1 + 238) = 72;
  v8 = v3[11];
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 11) = v8 ^ (v5 >> 7);
  return sub_800268BC(a1, (int)*(&off_800F27A8 + (v5 & 0x7F) + 61));
}

