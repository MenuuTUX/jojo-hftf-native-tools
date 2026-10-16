// sub_8003382C
int __fastcall sub_8003382C(int a1)
{
  char v1; // $v0
  int v2; // $v1
  __int16 v3; // $a1

  *(_BYTE *)(a1 + 177) = 6;
  *(_BYTE *)(a1 + 50) = 15;
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 30) = 156;
  *(_WORD *)(a1 + 16) = 22;
  *(_BYTE *)(a1 + 1) = 1;
  v1 = *(_BYTE *)(a1 + 5);
  v2 = *(unsigned __int8 *)(a1 + 4);
  v3 = -128;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  if ( v2 != 0 )
    v3 = 512;
  *(_WORD *)(a1 + 106) = v3;
  *(_WORD *)(a1 + 110) = 160;
  return sub_80025834(a1, 1u);
}

