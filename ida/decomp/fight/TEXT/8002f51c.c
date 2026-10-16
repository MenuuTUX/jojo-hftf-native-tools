// sub_8002F51C
int __fastcall sub_8002F51C(int a1)
{
  int v2; // $a0
  int v3; // $a2
  int result; // $v0
  int v5; // $v1
  int v6; // $v1
  __int16 v7; // $a0
  char v8; // $v1
  char v9; // $v0
  char v10; // $v1
  int v11; // $v0
  char v12; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = (unsigned __int8)byte_80066CA4;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 22);
  result = *(unsigned __int16 *)(v2 + 18) - 64;
  v5 = *(_BYTE *)(a1 + 4) & 1;
  *(_WORD *)(a1 + 106) = result;
  if ( v5 == 0 )
  {
    v6 = *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) += v6;
    if ( (unsigned __int16)(*(_WORD *)(a1 + 114) + 64) >= 0x40u )
      *(_DWORD *)(a1 + 120) = -v6;
    v7 = *(unsigned __int8 *)(dword_800CDE80[228 * v3] + 33);
    v8 = *(_BYTE *)(a1 + 114);
    *(_BYTE *)(a1 + 225) = v8 - 16;
    *(_BYTE *)(a1 + 224) = v8 - 16;
    v9 = *(_BYTE *)(a1 + 114);
    v8 += 112;
    *(_BYTE *)(a1 + 229) = v8;
    *(_BYTE *)(a1 + 228) = v8;
    *(_WORD *)(a1 + 214) = v7;
    *(_WORD *)(a1 + 210) = v7;
    v10 = v9;
    v9 += 80;
    *(_BYTE *)(a1 + 233) = v9;
    *(_BYTE *)(a1 + 232) = v9;
    v11 = *(unsigned __int8 *)(a1 + 114);
    v10 -= 16;
    *(_BYTE *)(a1 + 227) = v10;
    *(_BYTE *)(a1 + 226) = v10;
    v12 = v11;
    result = v11 - 48;
    v12 -= 80;
    *(_BYTE *)(a1 + 231) = result;
    *(_BYTE *)(a1 + 230) = result;
    *(_BYTE *)(a1 + 235) = v12;
    *(_BYTE *)(a1 + 234) = v12;
  }
  return result;
}

