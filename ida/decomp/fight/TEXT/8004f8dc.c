// sub_8004F8DC
int __fastcall sub_8004F8DC(int a1)
{
  BOOL v2; // $a0
  char v3; // $v0
  int result; // $v0
  int v5; // $v1

  v2 = false;
  if ( dword_800635CC != 0 && **(unsigned __int8 **)(a1 + 60) >> 4 == 8 )
    v2 = *(unsigned __int8 *)(a1 + 55) == 0;
  dword_80063604 = v2;
  if ( !v2 )
    dword_8006358C(a1);
  v3 = dword_80063588(a1, dword_80063604);
  result = sub_8004E7D4(a1, v3);
  v5 = result;
  if ( result != 90 && result != 0 )
  {
    result = -4;
    if ( v5 < 0 )
      return v5;
  }
  return result;
}

