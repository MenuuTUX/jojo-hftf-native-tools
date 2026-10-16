// sub_800FC3A4
int __fastcall sub_800FC3A4(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int v4; // $s2
  __int16 v5; // $v1
  char v6; // $v0
  __int16 v7; // $a0
  __int16 v8; // $a1
  int v9; // $v0
  int v10; // $v1
  int v11; // $a2
  int v12; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 *)(a1 + 11);
  v4 = *(_DWORD *)(v2 + 380);
  *(_WORD *)(a1 + 16) = 8277;
  if ( v3 != 0 )
    v5 = *(_WORD *)(v2 + 106) + (sub_80025BF8() & 0x3F);
  else
    v5 = *(_WORD *)(v2 + 106) - (sub_80025BF8() & 0x3F);
  *(_WORD *)(a1 + 106) = v5;
  v6 = sub_80025BF8();
  v7 = *(_WORD *)(a1 + 106);
  v8 = *(_WORD *)(v2 + 110) + (v6 & 0x7F);
  *(_WORD *)(a1 + 110) = v8;
  v9 = (unsigned __int8)sub_80026630(v7, v8, *(_WORD *)(v4 + 106), *(_WORD *)(v4 + 110) + 64);
  *(_DWORD *)(a1 + 112) = *(__int16 *)((char *)dword_8005A300 + ((4 * v9) | 2)) << 8;
  v10 = SLOWORD(dword_8005A300[v9]);
  *(_BYTE *)(a1 + 248) = 64 - v9;
  v11 = *(_DWORD *)(a1 + 112);
  *(_WORD *)(a1 + 12) = 60;
  v10 <<= 8;
  *(_DWORD *)(a1 + 112) = 3 * v11;
  *(_DWORD *)(a1 + 116) = v10;
  *(_DWORD *)(a1 + 116) = 3 * v10;
  v12 = *(int *)(a1 + 116) >> 1;
  *(int *)(a1 + 112) >>= 1;
  *(_DWORD *)(a1 + 116) = v12;
  sub_800BB2A4(a1, 70);
  return sub_800258F0(a1, 2u);
}

