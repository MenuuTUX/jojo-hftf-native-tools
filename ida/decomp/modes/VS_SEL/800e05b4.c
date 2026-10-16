// sub_800E05B4
int __fastcall sub_800E05B4(int a1)
{
  char v1; // $v1
  char v2; // $v0
  _BYTE *v3; // $a1
  int v4; // $v1
  __int16 v5; // $v0

  v1 = *(_BYTE *)(a1 + 4);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 1;
  *(_BYTE *)(a1 + 50) = 11;
  *(_WORD *)(a1 + 30) = 1;
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 12) = 2;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_BYTE **)(a1 + 128);
  *(_BYTE *)(a1 + 177) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 14) = 0;
  *(_WORD *)(a1 + 16) = (v1 & 1) + 79;
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 5) = v2 + 1;
  if ( v4 != 0 )
  {
    v5 = 262;
    if ( v4 != 1 )
    {
      *(_BYTE *)(a1 + 1) = 0;
      *(_WORD *)(a1 + 16) = (*v3 & 1) + 79;
      return sub_800258F0(a1, 1u);
    }
  }
  else
  {
    v5 = 122;
  }
  *(_WORD *)(a1 + 106) = v5;
  *(_WORD *)(a1 + 110) = 178;
  return sub_800258F0(a1, 1u);
}

