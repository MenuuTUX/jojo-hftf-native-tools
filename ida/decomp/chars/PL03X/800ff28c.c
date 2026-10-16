// sub_800FF28C
int __fastcall sub_800FF28C(int a1)
{
  int v2; // $v1
  __int16 v3; // $v0
  int v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v2 + 176);
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v2 + 177);
  v3 = *(_WORD *)(v2 + 132);
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = v3 + 6;
  if ( v4 != 0 )
    *(_WORD *)(a1 + 12) = 10;
  else
    *(_WORD *)(a1 + 12) = 0;
  sub_800258F0(a1, 1u);
  return sub_800FF304(a1);
}

