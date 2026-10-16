// sub_800B59C8
int __fastcall sub_800B59C8(int a1)
{
  int *v2; // $s0
  unsigned int v3; // $v1
  int result; // $v0

  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  v3 = *((unsigned __int8 *)v2 + 81);
  result = v3 < 2;
  if ( v3 == 1 )
  {
LABEL_8:
    sub_800B5C1C(a1, (int)(v2 + 12));
    return sub_800B7CD8(a1);
  }
  if ( *((unsigned __int8 *)v2 + 81) < 2u )
  {
    if ( *((_BYTE *)v2 + 81) != 0 )
      return result;
    *((_BYTE *)v2 + 81) = 1;
    *((_BYTE *)v2 + 83) = 0;
    *((_BYTE *)v2 + 82) = 0;
    *((_WORD *)v2 + 26) = 0;
    *((_BYTE *)v2 + 54) = 0;
    sub_800B9444(a1, (int)(v2 + 12));
    goto LABEL_8;
  }
  result = 2;
  if ( v3 == 2 )
    return sub_800B7CD8(a1);
  return result;
}

