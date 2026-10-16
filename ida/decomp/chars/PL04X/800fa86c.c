// sub_800FA86C
int __fastcall sub_800FA86C(int a1)
{
  int v2; // $s0
  char v3; // $v0
  char v4; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 348);
  if ( *(char *)(a1 + 77) != -1 || *(_BYTE *)(a1 + 354) == 0 )
    return sub_80026A04(a1);
  v3 = *(_BYTE *)(a1 + 8);
  *(_WORD *)(a1 + 12) = 20;
  *(_BYTE *)(a1 + 8) = v3 + 1;
  *(_BYTE *)(v2 + 355) = 0;
  if ( sub_800BC384(a1, 16) == 0 )
  {
    v4 = *(_BYTE *)(a1 + 11);
    *(_BYTE *)(v2 + 6) = 1;
    *(_BYTE *)(v2 + 7) = 22;
    *(_BYTE *)(v2 + 8) = 0;
    *(_BYTE *)(v2 + 329) = 6;
    *(_WORD *)(v2 + 330) = 6;
    *(_BYTE *)(v2 + 345) = 0;
    *(_BYTE *)(v2 + 262) = v4;
  }
  result = *(unsigned __int8 *)(a1 + 507);
  if ( *(_BYTE *)(a1 + 507) != 0 )
    return (int)sub_80024104(a1, 310);
  return result;
}

