// sub_800E08D8
int __fastcall sub_800E08D8(int a1)
{
  char v1; // $v0
  int v2; // $v1
  __int16 v3; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 1;
  *(_WORD *)(a1 + 30) = 1;
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 50) = 13;
  *(_WORD *)(a1 + 16) = 26;
  v1 = *(_BYTE *)(a1 + 5);
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 177) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  if ( v2 != 0 )
    v3 = 320;
  else
    v3 = 64;
  *(_WORD *)(a1 + 106) = v3;
  *(_WORD *)(a1 + 110) = 184;
  return sub_800258F0(a1, 1u);
}

