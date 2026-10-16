// sub_800DF10C
int __fastcall sub_800DF10C(int a1)
{
  unsigned int v2; // $a1
  __int16 **v3; // $v1
  _DWORD *v4; // $a0
  int v5; // $v0
  int v6; // $v1

  v2 = 0;
  v3 = &off_800E59E0;
  v4 = *(_DWORD **)(a1 + 300);
  do
  {
    v5 = (int)*v3++;
    ++v2;
    *v4++ = v5;
  }
  while ( v2 < 0x1D );
  v6 = *(_DWORD *)(a1 + 304);
  *(_WORD *)(v6 + 28) = 8;
  *(_BYTE *)(v6 + 37) = 1;
  *(_BYTE *)(v6 + 38) = 1;
  *(_DWORD *)v6 = &off_800EA2A0;
  *(_DWORD *)(v6 + 4) = &off_800EA2D0;
  *(_DWORD *)(v6 + 8) = dword_800EA300;
  *(_DWORD *)(v6 + 12) = &loc_800E5884;
  *(_DWORD *)(v6 + 16) = &loc_800E5888;
  *(_DWORD *)(v6 + 20) = &dword_800E5894;
  *(_BYTE *)(v6 + 36) = 0;
  *(_BYTE *)(v6 + 40) = 0;
  *(_BYTE *)(v6 + 41) = 0;
  *(_BYTE *)(v6 + 51) = 0;
  *(_BYTE *)(v6 + 52) = 0;
  *(_BYTE *)(v6 + 53) = 0;
  LOBYTE(v6) = *(_BYTE *)(a1 + 176);
  *(_DWORD *)(a1 + 188) = &loc_800E587C;
  *(_BYTE *)(a1 + 186) = v6;
  sub_800E34F0(a1, 0, 0);
  return sub_800E34F0(a1, 0, 1);
}

