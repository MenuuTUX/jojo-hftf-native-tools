// sub_800F8FD0
int __fastcall sub_800F8FD0(int a1)
{
  int v2; // $s1
  bool v3; // dc
  int result; // $v0
  int v5; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = sub_800F93CC() != 0;
  result = 3;
  if ( v3 )
    goto LABEL_5;
  result = 3;
  if ( *(_BYTE *)(v2 + 506) != 8 )
    goto LABEL_5;
  result = sub_800BB784(v2);
  if ( result != 0 )
    return result;
  sub_80026A04(a1);
  v5 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v5;
  v3 = v5 << 16 != 0;
  result = 3;
  if ( v3 )
  {
    result = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 108) = result;
  }
  else
  {
LABEL_5:
    *(_BYTE *)(a1 + 5) = 3;
  }
  return result;
}

