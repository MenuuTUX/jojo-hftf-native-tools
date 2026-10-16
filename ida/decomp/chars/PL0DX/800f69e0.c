// sub_800F69E0
int __fastcall sub_800F69E0(int a1)
{
  int v2; // $a0
  int v3; // $v0
  int v4; // $a0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 238) = *(_WORD *)(v2 + 238);
  *(_WORD *)(a1 + 240) = *(_WORD *)(v2 + 240);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(v2 + 104);
  v3 = *(_DWORD *)(v2 + 108);
  v4 = v2 + 396;
  *(_DWORD *)(a1 + 108) = v3 + 7340032;
  result = *(unsigned __int8 *)(v4 + 2);
  if ( *(_BYTE *)(v4 + 2) != 0 )
  {
    *(_BYTE *)(v4 + 2) = 0;
    return sub_800F6310(a1);
  }
  return result;
}

