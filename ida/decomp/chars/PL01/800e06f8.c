// sub_800E06F8
int __fastcall sub_800E06F8(int a1, char a2)
{
  int v4; // $s0
  char v5; // $v0
  char v6; // $v0
  __int16 v7; // $v0
  char v8; // $v1
  int result; // $v0

  v4 = *(_DWORD *)(a1 + 368);
  v5 = *(_BYTE *)(a1 + 520);
  *(_BYTE *)(a1 + 506) = 8;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 518) = a2;
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 519) = v5;
  *(_BYTE *)(v4 + 184) = 0;
  *(_BYTE *)(v4 + 1) = 1;
  *(_BYTE *)v4 = 1;
  *(_BYTE *)(v4 + 506) = 8;
  *(_WORD *)(v4 + 5) = 1;
  *(_BYTE *)(v4 + 8) = 0;
  v6 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 11) = v6;
  *(_BYTE *)(v4 + 11) = v6;
  *(_BYTE *)(v4 + 502) = v6;
  sub_800BB708(v4);
  v7 = *(_WORD *)(a1 + 110);
  *(_BYTE *)(v4 + 517) = 1;
  *(_WORD *)(v4 + 110) = v7;
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(v4 + 507) = 0;
  LOBYTE(v7) = *(_BYTE *)(a1 + 518);
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(v4 + 518) = v7;
  v8 = *(_BYTE *)(a1 + 519);
  *(_WORD *)(v4 + 240) = 63;
  *(_WORD *)(v4 + 238) = 63;
  *(_BYTE *)(v4 + 519) = v8;
  *(_BYTE *)(a1 + 528) = 1;
  if ( a2 == 1 || (result = 15, a2 != 15) )
  {
    result = *(_DWORD *)(a1 + 304);
    *(_BYTE *)(result + 32) = 1;
  }
  return result;
}

