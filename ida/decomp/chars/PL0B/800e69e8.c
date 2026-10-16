// sub_800E69E8
int __fastcall sub_800E69E8(int a1)
{
  int v2; // $a0
  int result; // $v0
  int v4; // $v1

  v2 = *(_DWORD *)(a1 + 264);
  if ( *(_BYTE *)(v2 + 325) != 0 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 120);
    result = *(unsigned __int16 *)(v2 + 110) + *(unsigned __int16 *)(a1 + 124);
    v4 = *(_BYTE *)(a1 + 3) & 1;
    *(_WORD *)(a1 + 110) = result;
    if ( v4 != 0 )
      return sub_80026A04(a1);
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

