// sub_800FE324
int __fastcall sub_800FE324(int a1)
{
  int v1; // $v1
  int v2; // $v0
  __int16 v3; // $v1
  int v4; // $v0
  __int16 v5; // $a1
  int v6; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 50) = 40;
  *(_BYTE *)(a1 + 11) = 0;
  *(_BYTE *)(a1 + 29) = -1;
  v2 = *(char *)(v1 + 310);
  v3 = 264;
  if ( v2 != 0 )
    v3 = 312;
  *(_WORD *)(a1 + 240) = 1;
  *(_WORD *)(a1 + 238) = 1;
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 19) = 0;
  v5 = dword_800FF9BC[v4];
  *(_WORD *)(a1 + 110) = 128;
  v6 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 12) = 90;
  *(_WORD *)(a1 + 106) = v5;
  result = *(unsigned __int16 *)((char *)dword_800FF9BC + ((4 * v6) | 2));
  *(_WORD *)(a1 + 16) = result;
  return result;
}

