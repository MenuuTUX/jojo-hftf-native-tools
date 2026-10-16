// sub_800E5800
int __fastcall sub_800E5800(int a1)
{
  int v2; // $s2
  int v3; // $s1
  int v4; // $s4
  int v5; // $s3
  char v6; // $v0
  char v7; // $v1
  char v8; // $v1
  __int16 v9; // $v1
  int v10; // $v0
  int v11; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  v4 = *(_DWORD *)(v2 + 372);
  v5 = *(_DWORD *)(v2 + 376);
  ++*(_BYTE *)(a1 + 5);
  sub_800BC2FC(a1);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = -123;
  v6 = *(_BYTE *)(v3 + 310);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v6;
  v7 = *(_BYTE *)(v3 + 11);
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 11) = v7;
  v8 = *(_BYTE *)(v3 + 50);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 50) = v8;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v3 + 29);
  v9 = 8;
  if ( *(_BYTE *)(v3 + 2) != 0 )
    v9 = 32;
  *(_WORD *)(a1 + 30) = v9;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
  v10 = *(_DWORD *)(v3 + 300);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 325) = 0;
  *(_BYTE *)(a1 + 347) = 1;
  *(_DWORD *)(a1 + 300) = v10;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(v4 + 409) = 1;
  *(_BYTE *)(v5 + 409) = 1;
  *(_BYTE *)(a1 + 136) = *(_BYTE *)(v2 + 506);
  ((void (__fastcall *)(int))off_800E9B6C[*(unsigned __int8 *)(a1 + 3)])(a1);
  v11 = *(unsigned __int8 *)(a1 + 3);
  if ( v11 != 18 && v11 != 12 && v11 != 11 )
  {
    *(_BYTE *)(v2 + 312) = *(_BYTE *)(a1 + 312);
    *(_WORD *)(v2 + 308) = *(_WORD *)(a1 + 308);
    sub_800BB30C(v2);
  }
  sub_800258F0(a1, 1u);
  return sub_800258F0(a1, 2u);
}

