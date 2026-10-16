// sub_800F54B8
int __fastcall sub_800F54B8(int a1)
{
  int v2; // $a1
  int v3; // $a0
  int v4; // $v1
  int result; // $v0
  bool v6; // dc
  char v7; // $v0

  if ( *(_BYTE *)(a1 + 77) == 0 )
    sub_80026A04(a1);
  v2 = *(_DWORD *)(a1 + 116);
  v3 = *(_DWORD *)(a1 + 124);
  v4 = *(_DWORD *)(a1 + 108) + v2;
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 108) = v4;
  result = v2 + v3;
  v6 = *(__int16 *)(a1 + 110) >= 20;
  *(_DWORD *)(a1 + 116) = v2 + v3;
  if ( !v6 )
  {
    v7 = *(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 110) = 35;
    *(_BYTE *)(a1 + 8) = v7 + 1;
    return sub_80026AFC(a1);
  }
  return result;
}

