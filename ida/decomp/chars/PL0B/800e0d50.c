// sub_800E0D50
int __fastcall sub_800E0D50(int a1)
{
  int v2; // $v0
  bool v3; // dc
  int result; // $v0
  char v5; // $v0
  char v6; // $v1
  int v7; // $v0
  int v8; // $v0

  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  v3 = v2 << 16 != 0;
  result = 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 1) = 1;
    *(_BYTE *)(a1 + 323) = 3;
    *(_WORD *)(a1 + 256) = 1;
    v5 = *(_BYTE *)(a1 + 7);
    v6 = *(_BYTE *)(a1 + 502);
    *(_WORD *)(a1 + 12) = 8;
    *(_BYTE *)(a1 + 7) = v5 + 1;
    *(_BYTE *)(a1 + 11) = v6;
    sub_800E0EC4();
    v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 6);
    if ( v7 != 0 )
      *(_DWORD *)(v7 + 128) = a1;
    v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 8);
    if ( v8 != 0 )
      *(_DWORD *)(v8 + 128) = a1;
    *(_BYTE *)(a1 + 603) = 2;
    *(_BYTE *)(a1 + 604) = 8;
    return 2;
  }
  return result;
}

