// sub_800FC5D8
int __fastcall sub_800FC5D8(int a1)
{
  unsigned int v2; // $a1
  int (**v3)[32]; // $v1
  _DWORD *v4; // $a0
  int v5; // $v0
  __int16 v6; // $a1
  char v7; // $v1
  char v8; // $v1
  char v9; // $a0
  int result; // $v0

  v2 = 0;
  v3 = &off_800FF754;
  v4 = *(_DWORD **)(a1 + 300);
  do
  {
    v5 = (int)*v3++;
    ++v2;
    *v4++ = v5;
  }
  while ( v2 < 0x1C );
  v6 = 0;
  v7 = *(_BYTE *)(a1 + 310);
  *(_DWORD *)(a1 + 188) = byte_800FF3FC;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v7;
  if ( v7 != 0 )
    v6 = 24;
  *(_WORD *)(a1 + 30) = v6;
  *(_WORD *)(a1 + 132) = v6;
  v8 = *(_BYTE *)(a1 + 176);
  v9 = *(_BYTE *)(a1 + 310);
  *(_BYTE *)(a1 + 185) = 1;
  *(_BYTE *)(a1 + 186) = v8;
  result = sub_80025548(v9 + 4, 1, 0);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

