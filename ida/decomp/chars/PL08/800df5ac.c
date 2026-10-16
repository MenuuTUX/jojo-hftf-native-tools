// sub_800DF5AC
int __fastcall sub_800DF5AC(int a1)
{
  unsigned int v2; // $a1
  int (**v3)[49]; // $v1
  _DWORD *v4; // $a0
  int v5; // $v0
  int v6; // $v1

  v2 = 0;
  v3 = &off_800E9E08;
  v4 = *(_DWORD **)(a1 + 300);
  do
  {
    v5 = (int)*v3++;
    ++v2;
    *v4++ = v5;
  }
  while ( v2 < 0x1D );
  v6 = *(_DWORD *)(a1 + 304);
  *(_WORD *)(v6 + 28) = -32;
  *(_BYTE *)(v6 + 37) = 1;
  *(_BYTE *)(v6 + 38) = 1;
  *(_BYTE *)(v6 + 51) = 4;
  *(_BYTE *)(v6 + 52) = 2;
  *(_BYTE *)(v6 + 53) = 2;
  *(_DWORD *)v6 = &off_800F27B0;
  *(_DWORD *)(v6 + 4) = &off_800F27E0;
  *(_DWORD *)(v6 + 8) = &unk_800F2810;
  *(_DWORD *)(v6 + 12) = &loc_800E9C74;
  *(_DWORD *)(v6 + 16) = &loc_800E9C78;
  *(_DWORD *)(v6 + 20) = &dword_800E9C8C;
  *(_BYTE *)(v6 + 40) = 0;
  *(_BYTE *)(v6 + 41) = 0;
  LOBYTE(v6) = *(_BYTE *)(a1 + 176);
  *(_DWORD *)(a1 + 188) = &loc_800E9C6C;
  *(_BYTE *)(a1 + 186) = v6;
  sub_800E9504(a1, 0);
  return sub_800E9504(a1, 2);
}

