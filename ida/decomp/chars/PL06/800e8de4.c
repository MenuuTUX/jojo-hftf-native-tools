// sub_800E8DE4
int __fastcall sub_800E8DE4(int a1)
{
  int v1; // $a1
  __int16 v2; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 348);
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v2 = *(_WORD *)(v1 + 106) + 40;
  else
    v2 = *(_WORD *)(v1 + 106) - 40;
  *(_WORD *)(a1 + 106) = v2;
  result = *(_DWORD *)(v1 + 4) & 0xFFFF00;
  if ( result != 196864 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

