// sub_800E069C
int __fastcall sub_800E069C(int a1, unsigned __int8 a2)
{
  int v2; // $v0
  int v3; // $v1
  char v4; // $a3
  __int16 v5; // $a3
  char v6; // $t0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 304);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(v3 + 32) = 1;
  v4 = *(_BYTE *)(a1 + 520);
  *(_BYTE *)(a1 + 506) = 8;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 519) = v4;
  v5 = *(_WORD *)(v2 + 132);
  v6 = *(_BYTE *)(v2 + 186);
  *(_BYTE *)(v2 + 506) = 8;
  *(_WORD *)(v2 + 5) = 1;
  *(_BYTE *)(v2 + 8) = 0;
  *(_BYTE *)(v2 + 7) = 0;
  *(_WORD *)(v2 + 240) = 63;
  *(_WORD *)(v2 + 238) = 63;
  *(_WORD *)(v2 + 30) = v5;
  *(_BYTE *)(v2 + 176) = v6;
  LOBYTE(v3) = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 11) = v3;
  *(_BYTE *)(v2 + 248) = v3;
  *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
  *(_WORD *)(v2 + 110) = *(_WORD *)(a1 + 110);
  *(_BYTE *)(v2 + 519) = *(_BYTE *)(a1 + 519);
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(v2 + 517) = 1;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(v2 + 507) = 0;
  *(_BYTE *)v2 = 1;
  *(_BYTE *)(v2 + 1) = 1;
  return off_800E9C64[a2]();
}

