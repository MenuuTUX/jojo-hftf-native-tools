// sub_800E3A90
int __fastcall sub_800E3A90(int a1)
{
  int v2; // $s0
  bool v3; // dc
  int result; // $v0
  int v5; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = sub_800E3BCC() != 0;
  result = 3;
  if ( v3 || (result = 3, *(_BYTE *)(v2 + 506) != 8) )
  {
LABEL_10:
    *(_BYTE *)(a1 + 5) = 3;
    return result;
  }
  v5 = *(unsigned __int8 *)(a1 + 6);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  if ( (_BYTE)v5 == 0 )
  {
    result = v5 + 1;
    if ( *(unsigned __int8 *)(v2 + 78) == 128 )
    {
      *(_BYTE *)(a1 + 6) = result;
      *(_BYTE *)(a1 + 1) = 1;
      return 1;
    }
    return result;
  }
  if ( (unsigned __int8)v5 != 1 )
  {
    sub_80026A04(a1);
    result = 3;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    goto LABEL_10;
  }
  result = v5 + 1;
  if ( *(unsigned __int8 *)(v2 + 78) == 129 )
  {
    *(_BYTE *)(a1 + 6) = result;
    return sub_80026AFC(a1);
  }
  return result;
}

