// sub_800F8254
int __fastcall sub_800F8254(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  int v3; // $v1
  __int16 v4; // $v0
  int v5; // $v1
  __int16 v6; // $v0
  int v7; // $v1
  __int16 v8; // $v0
  int v9; // $v1
  __int16 v10; // $v0
  int v11; // $v1
  char v12; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  v2 = 226;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 250;
  *(_WORD *)(a1 + 30) = v2;
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  if ( v3 == 1 )
  {
    v5 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 4) = 13;
    if ( v5 != 0 )
      v6 = *(_WORD *)(v1 + 106) + 16;
    else
      v6 = *(_WORD *)(v1 + 106) - 16;
    *(_WORD *)(a1 + 106) = v6;
    v4 = *(_WORD *)(v1 + 110) + 125;
    goto LABEL_21;
  }
  if ( v3 < 2 )
  {
    *(_BYTE *)(a1 + 4) = 12;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
    v4 = *(_WORD *)(v1 + 110) + 134;
LABEL_21:
    *(_WORD *)(a1 + 110) = v4;
    goto LABEL_22;
  }
  if ( v3 == 2 )
  {
    v7 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 4) = 14;
    if ( v7 != 0 )
      v8 = *(_WORD *)(v1 + 106) + 24;
    else
      v8 = *(_WORD *)(v1 + 106) - 24;
    *(_WORD *)(a1 + 106) = v8;
    v4 = *(_WORD *)(v1 + 110) + 115;
    goto LABEL_21;
  }
  if ( v3 == 3 )
  {
    v9 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 4) = 14;
    if ( v9 != 0 )
      v10 = *(_WORD *)(v1 + 106) + 47;
    else
      v10 = *(_WORD *)(v1 + 106) - 47;
    *(_WORD *)(a1 + 106) = v10;
    v4 = *(_WORD *)(v1 + 110) + 112;
    goto LABEL_21;
  }
LABEL_22:
  v11 = *(unsigned __int8 *)(a1 + 11);
  v12 = 16 * *(_BYTE *)(a1 + 4);
  *(_BYTE *)(a1 + 248) = v12;
  if ( v11 != 0 )
    *(_BYTE *)(a1 + 248) = -v12;
  return sub_800268BC(a1, (int)off_800FD1A4[0]);
}

