// sub_800F7D74
int __fastcall sub_800F7D74(int a1)
{
  int v2; // $a0
  __int16 v3; // $v1
  __int16 v4; // $v0
  int v5; // $v0
  int v6; // $v1
  char v7; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  v3 = 226;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 250;
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 30) = v3;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  if ( *(_BYTE *)(v2 + 11) != 0 )
    v4 = *(_WORD *)(v2 + 106) + 65;
  else
    v4 = *(_WORD *)(v2 + 106) - 65;
  *(_WORD *)(a1 + 106) = v4;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 54;
  v5 = sub_80025BF8() & 3;
  *(_BYTE *)(a1 + 4) = v5;
  if ( v5 == 0 )
    *(_BYTE *)(a1 + 4) = 2;
  v6 = *(unsigned __int8 *)(a1 + 11);
  v7 = 16 * *(_BYTE *)(a1 + 4);
  *(_BYTE *)(a1 + 248) = v7;
  if ( v6 != 0 )
    *(_BYTE *)(a1 + 248) = -v7;
  return sub_800268BC(a1, (int)off_800FCF84[0]);
}

