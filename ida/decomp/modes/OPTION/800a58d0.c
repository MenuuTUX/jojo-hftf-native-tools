// sub_800A58D0
int __fastcall sub_800A58D0(int a1)
{
  int v2; // $a0
  int v3; // $v0
  int v4; // $v0
  int v5; // $t0
  __int16 v6; // $t1
  int v7; // $v0
  int v8; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 0 )
  {
    v3 = sub_80025600(a1, 0, 24, 3);
    *(_BYTE *)(v3 + 4) = 0;
    *(_WORD *)(v3 + 16) = 8;
    *(_BYTE *)(v3 + 8) = *(_BYTE *)(a1 + 8);
    *(_DWORD *)(v3 + 128) = a1;
    *(_BYTE *)(v3 + 9) = 0;
    v4 = sub_80025600(a1, 0, 24, 3);
    *(_BYTE *)(v4 + 4) = 1;
    *(_WORD *)(v4 + 16) = 7;
    *(_BYTE *)(v4 + 8) = *(_BYTE *)(a1 + 8);
    *(_DWORD *)(v4 + 128) = a1;
    *(_BYTE *)(v4 + 9) = 0;
    LOBYTE(v2) = *(_BYTE *)(a1 + 8);
  }
  sub_80016B34(v2, 0);
  v5 = sub_80025600(a1, 0, 24, 3);
  v6 = 6;
  if ( SBYTE1(dword_800782D0[5]) != 16 )
    v6 = BYTE1(dword_800782D0[5]);
  *(_BYTE *)(v5 + 4) = 2;
  *(_WORD *)(v5 + 16) = v6 + 98;
  *(_DWORD *)(v5 + 128) = a1;
  *(_BYTE *)(v5 + 9) = 0;
  v7 = sub_80025600(a1, 0, 24, 3);
  *(_BYTE *)(v7 + 4) = 3;
  *(_WORD *)(v7 + 16) = BYTE2(dword_800782D0[5]) + 59;
  *(_BYTE *)(v7 + 8) = *(_BYTE *)(a1 + 8);
  *(_DWORD *)(v7 + 128) = a1;
  *(_BYTE *)(v7 + 9) = 0;
  v8 = sub_80025600(a1, 0, 24, 3);
  *(_BYTE *)(v8 + 4) = 4;
  *(_WORD *)(v8 + 16) = 4;
  return sub_800A5A60();
}

