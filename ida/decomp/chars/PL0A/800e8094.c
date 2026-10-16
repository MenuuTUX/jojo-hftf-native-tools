// sub_800E8094
int __fastcall sub_800E8094(int a1)
{
  int v2; // $s0
  int result; // $v0
  int v4; // $s0
  unsigned int v5; // $v1
  int v6; // $a0

  if ( *(_BYTE *)(a1 + 4) == 0 )
  {
    v2 = *(_DWORD *)(a1 + 128);
    sub_80026A04(a1);
    *(_DWORD *)(a1 + 104) = *(_DWORD *)(v2 + 104);
    *(_DWORD *)(a1 + 108) = *(_DWORD *)(v2 + 108);
    result = 5;
    if ( *(_BYTE *)(v2 + 6) != 5 )
      return result;
LABEL_6:
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  v4 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v4 + 517) == 0 )
    goto LABEL_6;
  v5 = *(unsigned __int8 *)(v4 + 8);
  if ( v5 == 4 )
    goto LABEL_6;
  if ( v5 >= 2 )
    sub_80026A04(a1);
  v6 = *(unsigned __int8 *)(a1 + 6);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(v4 + 104);
  result = *(_DWORD *)(v4 + 108);
  *(_DWORD *)(a1 + 108) = result;
  if ( v6 == 0 )
  {
    result = 1;
    if ( *(_BYTE *)(v4 + 8) == 2 )
      *(_BYTE *)(a1 + 6) = 1;
  }
  return result;
}

