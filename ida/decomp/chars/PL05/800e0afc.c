// sub_800E0AFC
int __fastcall sub_800E0AFC(int a1)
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
    sub_800B4AD0(a1, 0xAu);
  }
  sub_800BB7BC(a1);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
  if ( *(_BYTE *)(v3 + 506) == 8 )
    return sub_80026A04(a1);
  *(_WORD *)(a1 + 110) = 35;
  return sub_800B2744(a1);
}

