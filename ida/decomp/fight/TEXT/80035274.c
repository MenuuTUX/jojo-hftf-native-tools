// sub_80035274
int __fastcall sub_80035274(int a1, int a2)
{
  int v4; // $v1
  __int16 v5; // $v0

  v4 = *(char *)(a1 + 18);
  ++*(_BYTE *)(a1 + 31);
  if ( v4 != 0 )
    v5 = 312;
  else
    v5 = 56;
  *(_WORD *)(a2 + 6) = v5;
  *(_BYTE *)(a2 + 9) = *(_BYTE *)(a1 + 23);
  *(_DWORD *)a2 = *(_DWORD *)(a1 + 8);
  *(_BYTE *)(a2 + 10) = *(_BYTE *)(a1 + 26);
  sub_80035614(a2);
  if ( *(_BYTE *)(a2 + 8) == 5 )
    return sub_8003525C(a1);
  *(_WORD *)(a2 + 4) = 6720;
  *(_BYTE *)(a2 + 11) = 0;
  *(_BYTE *)(a2 + 12) = 0;
  *(_BYTE *)(a2 + 13) = 0;
  *(_BYTE *)(a2 + 14) = 0;
  *(_BYTE *)(a2 + 15) = 0;
  *(_BYTE *)(a2 + 16) = 28;
  return 28;
}

