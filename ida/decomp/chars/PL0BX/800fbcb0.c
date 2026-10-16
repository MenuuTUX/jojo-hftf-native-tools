// sub_800FBCB0
int __fastcall sub_800FBCB0(int a1)
{
  int v2; // $s1
  int v3; // $s2
  char v4; // $v0
  char v5; // $v1
  char v6; // $v1
  __int16 v7; // $v1
  int v8; // $v0
  int v9; // $v1
  int v10; // $a1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  ++*(_BYTE *)(a1 + 5);
  sub_800BC2FC(a1);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 0;
  v4 = *(_BYTE *)(v2 + 310);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v4;
  v5 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 11) = v5;
  v6 = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 185) = 0;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 50) = v6;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v7 = 170;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v7 = 194;
  *(_WORD *)(a1 + 30) = v7;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  v8 = *(_DWORD *)(v2 + 300);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 325) = 0;
  *(_BYTE *)(a1 + 347) = 0;
  *(_DWORD *)(a1 + 300) = v8;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  sub_800BB2A4(a1, 18);
  v9 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 136) = 8;
  *(_BYTE *)(a1 + 138) = 2;
  *(_BYTE *)(a1 + 139) = 4;
  *(_BYTE *)(a1 + 137) = 0;
  if ( v9 == 2 )
    v10 = *((_DWORD *)&off_80103FA4 + *(__int16 *)(a1 + 14));
  else
    v10 = off_80103FA8;
  sub_800268BC(a1, v10);
  *(_BYTE *)(v2 + 312) = *(_BYTE *)(a1 + 312);
  sub_800BB30C(v2);
  if ( *(_BYTE *)(v2 + 314) == 0 )
    *(_DWORD *)(a1 + 300) = *(_DWORD *)(v3 + 300);
  sub_800258F0(a1, 1u);
  return sub_800258F0(a1, 2u);
}

