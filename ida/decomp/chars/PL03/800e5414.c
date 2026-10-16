// sub_800E5414
int __fastcall sub_800E5414(int a1)
{
  __int16 v2; // $v0
  bool v3; // dc
  int result; // $v0

  sub_80026A04(a1);
  v2 = sub_800E77D0(a1, *(unsigned __int8 *)(a1 + 11), 48);
  if ( *(_BYTE *)(a1 + 11) == 0 )
  {
    v3 = *(__int16 *)(a1 + 106) < v2;
    result = 1;
    if ( v3 )
      return result;
    goto LABEL_5;
  }
  v3 = v2 >= *(__int16 *)(a1 + 106);
  result = 1;
  if ( v3 )
  {
LABEL_5:
    *(_WORD *)(a1 + 106) = sub_800E77D0(a1, *(unsigned __int8 *)(a1 + 11), word_800EA4B8);
    return 0;
  }
  return result;
}

