// sub_800FD0C8
int __fastcall sub_800FD0C8(int a1)
{
  __int16 v1; // $a1
  int v2; // $v1
  __int16 v3; // $v1
  int v4; // $v0
  int result; // $v0
  int v6; // $v0

  v1 = *(_WORD *)(a1 + 12);
  v2 = *(_DWORD *)(a1 + 128);
  if ( (((_BYTE)v1 + *(_BYTE *)(a1 + 11)) & 1) != 0 )
    v3 = *(_WORD *)(v2 + 106) - 3 * v1;
  else
    v3 = *(_WORD *)(v2 + 106) + 3 * v1;
  *(_WORD *)(a1 + 106) = v3;
  v4 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v4;
  result = v4 << 16;
  if ( result == 0 )
  {
    v6 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    result = v6 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

