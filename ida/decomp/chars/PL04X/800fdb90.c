// sub_800FDB90
int __fastcall sub_800FDB90(int a1)
{
  int v2; // $a2
  __int16 v3; // $v1
  int v4; // $v1
  __int16 v5; // $a0
  __int16 v6; // $v0
  int v7; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 240) = 111;
  *(_WORD *)(a1 + 238) = 111;
  v3 = 168;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v3 = 192;
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 176) = -125;
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 2;
  v5 = *((unsigned __int8 *)dword_8010005C + v4);
  v6 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 12) = 10;
  LOWORD(v4) = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 14) = 4 * v6 + 1;
  *(_WORD *)(a1 + 16) = v5 + 220;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + 80 * v4 - 160;
  v7 = *(unsigned __int16 *)(v2 + 110);
  *(_BYTE *)(a1 + 11) = 0;
  *(_BYTE *)(a1 + 1) = 0;
  result = v7 + 112;
  *(_WORD *)(a1 + 110) = result;
  return result;
}

