// sub_800C927C
int __fastcall sub_800C927C(int a1)
{
  char v1; // $v0
  int v2; // $v1
  char v3; // $v0
  int v4; // $v1
  unsigned int v5; // $v1
  unsigned __int8 *v6; // $v0
  int v7; // $v1
  int v8; // $v1
  __int16 v9; // $v0
  int v10; // $v1

  *(_BYTE *)(a1 + 177) = 4;
  *(_BYTE *)(a1 + 176) = -124;
  v1 = *(_BYTE *)(a1 + 5);
  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  v3 = *(_BYTE *)(v2 + 11) & 1;
  v4 = *(_BYTE *)(a1 + 4) & 1;
  *(_BYTE *)(a1 + 11) = v3;
  if ( v4 != 0 )
    *(_BYTE *)(a1 + 18) = 2;
  else
    *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 50) = 24;
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 30) = 390;
  v5 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  v6 = (unsigned __int8 *)dword_800CC078 + 22 * (v5 >> 1);
  v7 = *(unsigned __int8 *)(a1 + 4) >> 1;
  *(_WORD *)(a1 + 238) = *v6;
  *(_WORD *)(a1 + 240) = *((unsigned __int8 *)dword_800CC078 + 22 * v7 + 1);
  v8 = *(unsigned __int8 *)(a1 + 4) >> 1;
  *(_WORD *)(a1 + 16) = *((unsigned __int8 *)&dword_800CC93C + v8);
  if ( v8 == 3 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v9 = *(_WORD *)(a1 + 106) - 28;
    else
      v9 = *(_WORD *)(a1 + 106) + 28;
    *(_WORD *)(a1 + 106) = v9;
  }
  else
  {
    v10 = dword_800CC068[v8];
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v10 = -v10;
    *(_DWORD *)(a1 + 112) = v10;
  }
  return sub_800258F0(a1, 1u);
}

