// sub_800F92E4
int __fastcall sub_800F92E4(int a1)
{
  unsigned int v2; // $a1
  int (**v3)[2]; // $v1
  _DWORD *v4; // $a0
  int v5; // $v0
  char v6; // $v0
  __int16 v7; // $v1
  int result; // $v0

  v2 = 0;
  v3 = &off_800FE068;
  v4 = *(_DWORD **)(a1 + 300);
  do
  {
    v5 = (int)*v3++;
    ++v2;
    *v4++ = v5;
  }
  while ( v2 < 0x1C );
  *(_BYTE *)(a1 + 176) = -125;
  v6 = *(_BYTE *)(a1 + 310);
  v7 = *(_WORD *)(a1 + 30);
  *(_BYTE *)(a1 + 186) = *(_BYTE *)(a1 + 176);
  *(_BYTE *)(a1 + 177) = v6;
  *(_WORD *)(a1 + 132) = v7;
  result = sub_80025548(v6 + 4, 0, 16);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

