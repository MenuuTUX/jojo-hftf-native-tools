// sub_800FA1F8
int __fastcall sub_800FA1F8(int a1)
{
  int v2; // $a0
  int v3; // $a3
  int v4; // $a1
  char v5; // $a2
  int v6; // $v0
  __int16 v7; // $v1
  __int16 v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int v11; // $v0
  int v12; // $v1
  int v13; // $a0
  char v14; // $a1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 128);
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 240) = 0;
  *(_WORD *)(a1 + 238) = 0;
  v4 = *(unsigned __int8 *)(v3 + 11) + 2 * (*(_BYTE *)(v2 + 4) & 0xF);
  v5 = *((_BYTE *)dword_800FE220 + v4);
  v6 = *((unsigned __int8 *)dword_800FE20C + v4);
  v7 = dword_800F4828[v6 + 1];
  LOWORD(v6) = *(_WORD *)((char *)&dword_800F4828[1] + ((4 * v6) | 2));
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 128) = v3;
  *(_WORD *)(a1 + 114) = v7;
  LOWORD(v4) = v7;
  *(_WORD *)(a1 + 118) = v6;
  v8 = *(_WORD *)(a1 + 118);
  ++*(_BYTE *)(a1 + 50);
  v9 = *(_DWORD *)(a1 + 112);
  *(_BYTE *)(a1 + 248) = v5;
  *(_WORD *)(a1 + 122) = v4;
  *(_WORD *)(a1 + 126) = v8;
  v10 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 112) = v9 >> 5;
  v11 = *(_DWORD *)(a1 + 120);
  *(_DWORD *)(a1 + 116) = v10 >> 5;
  v12 = *(int *)(a1 + 124) >> 6;
  *(_DWORD *)(a1 + 120) = v11 >> 6;
  *(_DWORD *)(a1 + 124) = v12;
  sub_800BC2FC(a1);
  if ( (*(_BYTE *)(a1 + 4) & 0x10) != 0 )
  {
    v13 = a1;
    v14 = 22;
  }
  else
  {
    v14 = *((_BYTE *)dword_800FE234 + (*(_BYTE *)(a1 + 4) & 0xF));
    v13 = a1;
  }
  sub_800BB2A4(v13, v14);
  sub_800268BC(a1, off_800FE5C4);
  return sub_800258F0(a1, 2u);
}

