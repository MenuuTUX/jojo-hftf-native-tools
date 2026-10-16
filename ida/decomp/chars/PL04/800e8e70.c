// sub_800E8E70
int __fastcall sub_800E8E70(int a1)
{
  int v1; // $a1
  int v2; // $v1
  int v3; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(unsigned __int16 *)(v1 + 256);
  if ( v2 == 117 || v2 == 147 )
  {
    *(_BYTE *)(a1 + 11) = (*(_BYTE *)(a1 + 11) + 1) & 1;
    result = 88;
    if ( *(_BYTE *)(v1 + 325) == 0 )
      result = 72;
    *(_WORD *)(a1 + 240) = result;
    *(_WORD *)(a1 + 238) = result;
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

