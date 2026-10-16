// sub_800E2C20
int __fastcall sub_800E2C20(int a1)
{
  int v2; // $s0
  bool v3; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = sub_800E3BCC() != 0;
  result = 3;
  if ( v3 || (result = 3, *(_BYTE *)(v2 + 506) != 9) )
  {
LABEL_8:
    *(_BYTE *)(a1 + 5) = 3;
    return result;
  }
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  result = sub_800BB784(v2);
  if ( result != 0 )
    return result;
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    sub_80026A04(a1);
    result = 3;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    goto LABEL_8;
  }
  result = *(unsigned __int8 *)(a1 + 6) + 1;
  if ( *(unsigned __int8 *)(v2 + 78) == 128 )
  {
    *(_BYTE *)(a1 + 6) = result;
    *(_BYTE *)(a1 + 1) = 1;
    return 1;
  }
  return result;
}

