// sub_800FE1D4
int __fastcall sub_800FE1D4(int a1)
{
  int v1; // $a1
  int v2; // $v0
  int v3; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 348);
  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    *(_WORD *)(a1 + 12) = v2;
    if ( v2 << 16 == 0 )
      *(_BYTE *)(a1 + 1) = 1;
  }
  if ( *(_BYTE *)(v1 + 6) == 3 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106) + *(_WORD *)(a1 + 114);
    result = *(unsigned __int16 *)(v1 + 110) + *(unsigned __int16 *)(a1 + 118);
    *(_WORD *)(a1 + 110) = result;
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    result = v3 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

