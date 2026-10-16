// sub_800E50C0
int __fastcall sub_800E50C0(int a1)
{
  int v2; // $s1
  char v3; // $v0
  char v4; // $a0
  char v5; // $v0
  __int16 v6; // $v1
  int v7; // $v1
  __int16 v8; // $s2
  int *v9; // $a1
  __int16 v10; // $s3
  int v11; // $a0
  __int16 v12; // $v1
  int v13; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  sub_800BC2FC(a1);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 176) = -124;
  v3 = *(_BYTE *)(v2 + 310);
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 177) = v3;
  v4 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 11) = v4;
  v5 = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 50) = v5;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v6 = 173;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v6 = 197;
  *(_WORD *)(a1 + 30) = v6;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  v7 = *(unsigned __int8 *)(a1 + 3);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  if ( v7 != 0 )
  {
    v8 = 75;
    v9 = (int *)off_800E8C10;
    v10 = 87;
  }
  else
  {
    v8 = 83;
    v10 = 79;
    v9 = (int *)off_800E8C74;
  }
  sub_800268BC(a1, (int)v9);
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    v11 = 491520;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + v8;
    v12 = *(_WORD *)(v2 + 110);
    v13 = 4608;
  }
  else
  {
    v11 = -491520;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) - v8;
    v12 = *(_WORD *)(v2 + 110);
    v13 = -4608;
  }
  *(_DWORD *)(a1 + 112) = v11;
  *(_DWORD *)(a1 + 120) = v13;
  *(_WORD *)(a1 + 110) = v12 + v10;
  *(_WORD *)(a1 + 14) = 2;
  *(_WORD *)(a1 + 256) = 0;
  sub_800BB2A4(a1, 39);
  sub_800258F0(a1, 1u);
  return sub_800258F0(a1, 2u);
}

