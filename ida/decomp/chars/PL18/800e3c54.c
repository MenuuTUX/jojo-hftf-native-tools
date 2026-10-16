// sub_800E3C54
int __fastcall sub_800E3C54(int a1)
{
  int v2; // $s0
  int v3; // $s2
  int v4; // $v0

  v2 = *(_DWORD *)(a1 + 292);
  v3 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  for ( ; v2 != 0; v2 = *(_DWORD *)(a1 + 292) )
  {
    v4 = *(_DWORD *)(v2 + 292);
    *(_DWORD *)(a1 + 292) = v4;
    if ( v4 != 0 )
      *(_DWORD *)(v4 + 296) = a1;
    *(_BYTE *)(v2 + 1) = 0;
    sub_80025A50(v2, 1u);
    sub_80025724(v2);
  }
  *(_BYTE *)(v3 + 402) = 1;
  *(_BYTE *)(a1 + 354) = 0;
  return 1;
}

