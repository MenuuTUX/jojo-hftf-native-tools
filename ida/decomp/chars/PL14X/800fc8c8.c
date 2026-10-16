// sub_800FC8C8
int __fastcall sub_800FC8C8(int a1)
{
  int v1; // $a1
  int v2; // $v1
  char v3; // $v1
  char v4; // $v0
  __int16 v5; // $v1
  __int16 v6; // $v1
  int v7; // $v0
  __int16 v8; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 0;
  *(_WORD *)(a1 + 12) = 2;
  v2 = *(_BYTE *)(a1 + 4) & 1;
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v1 + 310) + 168;
  if ( v2 != 0 )
    v3 = *(_BYTE *)(v1 + 50) + 1;
  else
    v3 = *(_BYTE *)(v1 + 50) - 2;
  v4 = *(_BYTE *)(a1 + 4);
  *(_BYTE *)(a1 + 50) = v3;
  v5 = *(_WORD *)(a1 + 110);
  if ( (v4 & 1) != 0 )
    v6 = v5 + 72;
  else
    v6 = v5 + 60;
  v7 = *(_BYTE *)(a1 + 4) & 1;
  *(_WORD *)(a1 + 110) = v6;
  if ( v7 != 0 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v8 = *(_WORD *)(a1 + 106) + 28;
    else
      v8 = *(_WORD *)(a1 + 106) - 28;
  }
  else if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    v8 = *(_WORD *)(a1 + 106) - 42;
  }
  else
  {
    v8 = *(_WORD *)(a1 + 106) + 42;
  }
  *(_WORD *)(a1 + 106) = v8;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, off_800FE61C);
}

