// sub_800F490C
int __fastcall sub_800F490C(int a1)
{
  unsigned int v2; // $a1
  __int16 **v3; // $v1
  _DWORD *v4; // $a0
  int v5; // $v0
  int v6; // $v1

  v2 = 0;
  v3 = &off_800FB1E0;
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
  *(_DWORD *)v6 = &off_800FFAA0;
  *(_DWORD *)(v6 + 4) = &off_800FFAD0;
  *(_DWORD *)(v6 + 8) = dword_800FFB00;
  *(_DWORD *)(v6 + 12) = &loc_800FB084;
  *(_DWORD *)(v6 + 16) = &loc_800FB088;
  *(_DWORD *)(v6 + 20) = &dword_800FB094;
  *(_BYTE *)(v6 + 36) = 0;
  *(_BYTE *)(v6 + 40) = 0;
  *(_BYTE *)(v6 + 41) = 0;
  *(_BYTE *)(v6 + 51) = 0;
  *(_BYTE *)(v6 + 52) = 0;
  *(_BYTE *)(v6 + 53) = 0;
  LOBYTE(v6) = *(_BYTE *)(a1 + 176);
  *(_DWORD *)(a1 + 188) = &loc_800FB07C;
  *(_BYTE *)(a1 + 186) = v6;
  sub_800F8CF0(a1, 0, 0);
  return sub_800F8CF0(a1, 0, 1);
}

