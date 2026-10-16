// sub_800F6220
int __fastcall sub_800F6220(int a1)
{
  int v2; // $v0
  int v3; // $s1
  bool v4; // dc
  char v5; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2 != 0;
  v5 = v2 + 1;
  if ( !v4 )
  {
    *(_BYTE *)(a1 + 8) = v5;
    sub_800B4AD0(a1, 6u);
  }
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  if ( *(_BYTE *)(v3 + 506) != 8 )
    sub_800AF7EC(a1);
  return sub_80026A04(a1);
}

