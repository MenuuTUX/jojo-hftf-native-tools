// sub_80030A80
int __fastcall sub_80030A80(int a1)
{
  int v2; // $v1
  __int16 v3; // $v0

  v2 = sub_80025548(*(_BYTE *)a1, 0, 0);
  if ( v2 != 0 )
  {
    *(_BYTE *)(v2 + 3) = 1;
    *(_BYTE *)(v2 + 50) = *(_BYTE *)(a1 + 1);
    *(_WORD *)(v2 + 30) = *(_WORD *)(a1 + 12);
    *(_BYTE *)(v2 + 178) = *(_BYTE *)(a1 + 2);
    *(_BYTE *)(v2 + 179) = *(_BYTE *)(a1 + 3);
    *(_DWORD *)(v2 + 60) = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(v2 + 64) = *(_DWORD *)(a1 + 8);
    *(_WORD *)(v2 + 106) = *(_WORD *)(a1 + 16);
    *(_WORD *)(v2 + 110) = *(_WORD *)(a1 + 18);
    v3 = *(_WORD *)(a1 + 14);
    *(_WORD *)(v2 + 14) = v3;
    *(_WORD *)(v2 + 12) = v3;
  }
  return v2;
}

