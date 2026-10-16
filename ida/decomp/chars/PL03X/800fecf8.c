// sub_800FECF8
int __fastcall sub_800FECF8(int a1)
{
  int v2; // $v1
  int v3; // $v0
  __int16 v4; // $v1
  __int16 v5; // $v0
  int v6; // $v1
  __int16 v7; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 29) = -1;
  v3 = *(char *)(v2 + 310);
  v4 = 178;
  if ( v3 != 0 )
    v4 = 202;
  *(_WORD *)(a1 + 238) = 24;
  *(_WORD *)(a1 + 240) = 24;
  v5 = *(_WORD *)(a1 + 110);
  *(_WORD *)(a1 + 30) = v4;
  v6 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 110) = v5 + 61;
  if ( v6 != 0 )
    v7 = *(_WORD *)(a1 + 106) + 7;
  else
    v7 = *(_WORD *)(a1 + 106) - 7;
  *(_WORD *)(a1 + 106) = v7;
  sub_800268BC(a1, off_80102EE4);
  return sub_800258F0(a1, 1u);
}

