// sub_800C8C88
int __fastcall sub_800C8C88(int a1, int a2, int a3)
{
  int v3; // $a1
  int v4; // $a0
  int v5; // $v1
  int v6; // $v0
  int v7; // $v1
  int v8; // $a1
  bool v9; // dc
  int result; // $v0

  *(_WORD *)(a3 + 236) = 460;
  v3 = *(_DWORD *)(a3 + 116);
  v4 = *(_DWORD *)(a3 + 124);
  v5 = *(_DWORD *)(a3 + 108) + v3;
  *(_DWORD *)(a3 + 104) += *(_DWORD *)(a3 + 112);
  v6 = v3;
  *(_DWORD *)(a3 + 108) = v5;
  v7 = *(_DWORD *)(a3 + 200);
  v8 = *(_DWORD *)(a3 + 192);
  *(_DWORD *)(a3 + 116) = v6 + v4;
  LOBYTE(v6) = *(_BYTE *)(a3 + 246);
  LOBYTE(v4) = *(_BYTE *)(a3 + 136);
  *(_DWORD *)(a3 + 200) = v7 + v8;
  LOBYTE(v7) = *(_BYTE *)(a3 + 247);
  LOBYTE(v8) = *(_BYTE *)(a3 + 137);
  *(_BYTE *)(a3 + 246) = v6 + v4;
  LOBYTE(v6) = *(_BYTE *)(a3 + 248);
  LOBYTE(v4) = *(_BYTE *)(a3 + 138);
  *(_BYTE *)(a3 + 247) = v7 + v8;
  v9 = *(_DWORD *)(a3 + 200) <= 31334400;
  *(_BYTE *)(a3 + 248) = v6 + v4;
  if ( !v9 )
    *(_DWORD *)(a3 + 200) = 31334400;
  if ( *(int *)(a3 + 200) < -31334400 )
    *(_DWORD *)(a3 + 200) = -31334400;
  if ( *(unsigned __int16 *)(a3 + 238) >= 0x40u )
    *(_WORD *)(a3 + 238) = 63;
  result = 63;
  if ( *(unsigned __int16 *)(a3 + 240) >= 0x40u )
    *(_WORD *)(a3 + 240) = 63;
  return result;
}

