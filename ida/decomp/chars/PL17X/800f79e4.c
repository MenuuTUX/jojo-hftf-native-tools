// sub_800F79E4
int __fastcall sub_800F79E4(int a1)
{
  char v2; // $v0
  _BYTE *v3; // $v1
  char v4; // $v0
  int v5; // $v0
  __int16 v6; // $v1
  int v7; // $v0

  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_BYTE **)(a1 + 128);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  *(_BYTE *)(a1 + 176) = v3[176];
  v4 = v3[177];
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v4;
  *(_BYTE *)(a1 + 11) = v3[11];
  *(_BYTE *)(a1 + 50) = v3[50] - 1;
  *(_BYTE *)(a1 + 224) = v3[224];
  *(_BYTE *)(a1 + 228) = v3[228];
  *(_BYTE *)(a1 + 232) = v3[232];
  *(_BYTE *)(a1 + 29) = v3[29];
  v5 = (char)v3[310];
  v6 = 168;
  if ( v5 != 0 )
    v6 = 192;
  *(_WORD *)(a1 + 30) = v6;
  *(_BYTE *)(a1 + 19) = 1;
  sub_800BC2FC(a1);
  v7 = *(unsigned __int8 *)(a1 + 3);
  *(_BYTE *)(a1 + 313) = 0;
  ((void (__fastcall *)(int))off_800FCB60[v7])(a1);
  return sub_800258F0(a1, 1u);
}

