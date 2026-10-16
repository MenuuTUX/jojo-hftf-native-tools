// sub_800FC6C8
int __fastcall sub_800FC6C8(int a1)
{
  char v2; // $v0
  int v3; // $a0
  char v4; // $v0
  char v5; // $v1
  char v6; // $v1
  __int16 v7; // $v1
  int v8; // $v1
  char v9; // $v0
  __int16 v10; // $v1
  __int16 v11; // $v1
  int v12; // $a1
  char v13; // $a1

  *(_BYTE *)(a1 + 176) = -123;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  v4 = *(_BYTE *)(v3 + 310);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v4;
  v5 = *(_BYTE *)(v3 + 11);
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 11) = v5;
  v6 = *(_BYTE *)(v3 + 50);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 50) = v6 - 1;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v3 + 29);
  v7 = 8;
  if ( *(_BYTE *)(v3 + 2) != 0 )
    v7 = 32;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 12) = 40;
  *(_WORD *)(a1 + 30) = v7;
  v8 = *(unsigned __int8 *)(a1 + 3);
  *(_BYTE *)(a1 + 19) = 1;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 137) = 0;
  v9 = byte_800F4858[v8];
  *(_BYTE *)(a1 + 136) = 6;
  *(_WORD *)(a1 + 14) = v9;
  *(_DWORD *)(a1 + 300) = *(_DWORD *)(v3 + 300);
  v10 = *(_WORD *)(v3 + 106);
  if ( *(_BYTE *)(v3 + 11) != 0 )
  {
    *(_DWORD *)(a1 + 112) = 229376;
    *(_DWORD *)(a1 + 120) = 4608;
    v11 = v10 + 139;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = -229376;
    *(_DWORD *)(a1 + 120) = -4608;
    v11 = v10 - 139;
  }
  *(_WORD *)(a1 + 106) = v11;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110) + 71;
  sub_800BC2FC(a1);
  v12 = *(unsigned __int8 *)(a1 + 3);
  if ( v12 == 3 )
    v13 = 71;
  else
    v13 = v12 + 24;
  sub_800BB2A4(a1, v13);
  sub_800268BC(a1, (int)off_8010804C[0]);
  sub_800258F0(a1, 1u);
  return sub_800258F0(a1, 2u);
}

