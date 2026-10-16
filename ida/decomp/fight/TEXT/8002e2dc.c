// sub_8002E2DC
int __fastcall sub_8002E2DC(int a1)
{
  int v2; // $a0
  int v3; // $v0
  int result; // $v0
  int v5; // $v1
  int v6; // $v1
  int v7; // $a0
  char v8; // $v1
  char v9; // $v0
  char v10; // $v1
  char v11; // $v0
  int v12; // $a0
  int v13; // $v1
  int v14; // $v1
  char v15; // $v1
  char v16; // $v1
  char v17; // $v0
  int v18; // $v0
  char v19; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_BYTE *)(a1 + 4) & 2;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 22);
  if ( v3 != 0 )
  {
    result = *(unsigned __int16 *)(v2 + 18) - 64;
    v13 = *(_BYTE *)(a1 + 4) & 1;
    *(_WORD *)(a1 + 106) = result;
    if ( v13 != 0 )
      return result;
    v14 = *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) += v14;
    if ( (unsigned __int16)(*(_WORD *)(a1 + 114) + 64) >= 0x40u )
      *(_DWORD *)(a1 + 120) = -v14;
    LOWORD(v12) = *(unsigned __int8 *)(dword_800CE210 + 33);
    v15 = *(_BYTE *)(a1 + 114);
    *(_BYTE *)(a1 + 225) = v15 - 16;
    *(_BYTE *)(a1 + 224) = v15 - 16;
    v11 = *(_BYTE *)(a1 + 114);
    v10 = v15 + 112;
  }
  else
  {
    result = *(unsigned __int16 *)(v2 + 18) + 80;
    v5 = *(_BYTE *)(a1 + 4) & 1;
    *(_WORD *)(a1 + 106) = result;
    if ( v5 != 0 )
      return result;
    v6 = *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) += v6;
    if ( (unsigned __int16)(*(_WORD *)(a1 + 114) + 64) >= 0x40u )
      *(_DWORD *)(a1 + 120) = -v6;
    v7 = *(unsigned __int8 *)(dword_800CDE80 + 33);
    v8 = *(_BYTE *)(a1 + 114);
    v9 = v8 - 16;
    v10 = v8 + 112;
    *(_BYTE *)(a1 + 225) = v9;
    *(_BYTE *)(a1 + 224) = v9;
    v11 = *(_BYTE *)(a1 + 114);
    v12 = -v7;
  }
  *(_BYTE *)(a1 + 229) = v10;
  *(_BYTE *)(a1 + 228) = v10;
  *(_WORD *)(a1 + 214) = v12;
  *(_WORD *)(a1 + 210) = v12;
  v16 = v11;
  v17 = v11 + 80;
  *(_BYTE *)(a1 + 233) = v17;
  *(_BYTE *)(a1 + 232) = v17;
  v18 = *(unsigned __int8 *)(a1 + 114);
  v16 -= 16;
  *(_BYTE *)(a1 + 227) = v16;
  *(_BYTE *)(a1 + 226) = v16;
  v19 = v18;
  result = v18 - 48;
  v19 -= 80;
  *(_BYTE *)(a1 + 231) = result;
  *(_BYTE *)(a1 + 230) = result;
  *(_BYTE *)(a1 + 235) = v19;
  *(_BYTE *)(a1 + 234) = v19;
  return result;
}

