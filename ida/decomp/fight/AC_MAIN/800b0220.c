// sub_800B0220
int __fastcall sub_800B0220(int a1)
{
  int v2; // $v1
  int v3; // $v0
  int v4; // $v1

  if ( *(_BYTE *)(a1 + 513) != 0 || *(_BYTE *)(a1 + 509) != 0 )
    return 0;
  v2 = *(_WORD *)(a1 + 460) & 0x1000;
  --*(_WORD *)(a1 + 12);
  if ( v2 != 0 )
    return 0;
  v3 = *(_DWORD *)(a1 + 300);
  *(_WORD *)(a1 + 12) = 0;
  v4 = *(_DWORD *)(v3 + 16) + 24;
  *(_DWORD *)(a1 + 116) = *(__int16 *)(*(_DWORD *)(v3 + 16) + 28) << 8;
  *(_DWORD *)(a1 + 124) = *(__int16 *)(v4 + 6) << 8;
  return 1;
}

