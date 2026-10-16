// sub_80033E54
int __fastcall sub_80033E54(int a1)
{
  char v1; // $v0
  int v2; // $v1
  __int16 v3; // $v0

  *(_BYTE *)(a1 + 177) = 6;
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 30) = 148;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 12;
  v1 = *(_BYTE *)(a1 + 5);
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  if ( v2 != 0 )
  {
    *(_WORD *)(a1 + 12) = 40;
    *(_WORD *)(a1 + 106) = -128;
    *(_WORD *)(a1 + 110) = 72;
    v3 = 14;
  }
  else
  {
    *(_WORD *)(a1 + 12) = 20;
    *(_WORD *)(a1 + 106) = -128;
    *(_WORD *)(a1 + 110) = 144;
    v3 = 13;
  }
  *(_WORD *)(a1 + 16) = v3;
  return sub_800258F0(a1, 1u);
}

