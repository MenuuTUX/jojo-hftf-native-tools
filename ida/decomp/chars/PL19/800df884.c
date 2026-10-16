// sub_800DF884
int __fastcall sub_800DF884(int a1)
{
  char v2; // $a0
  int v3; // $v0
  int result; // $v0
  bool v5; // dc

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    v5 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( v5 )
      return result;
    if ( *(char *)(a1 + 77) != -1 )
      return sub_80026A04(a1);
    return sub_800AF7EC(a1);
  }
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    result = sub_800B46A4(a1);
    if ( result != 0 )
      return result;
LABEL_8:
    if ( *(char *)(a1 + 77) != -1 )
      return sub_80026A04(a1);
    return sub_800AF7EC(a1);
  }
  if ( (*(_BYTE *)(a1 + 318) & 1) != 0 || (*(_WORD *)(a1 + 470) & 0x20) == 0 )
    goto LABEL_8;
  v2 = *(_BYTE *)(a1 + 310);
  *(_BYTE *)(a1 + 8) = 1;
  v3 = sub_80025548(v2 + 4, 0, 2);
  if ( v3 != 0 )
    *(_DWORD *)(v3 + 128) = a1;
  sub_800BB2A4(a1, 7);
  sub_800BB30C(a1);
  return sub_800268BC(a1, (int)off_800E4034);
}

