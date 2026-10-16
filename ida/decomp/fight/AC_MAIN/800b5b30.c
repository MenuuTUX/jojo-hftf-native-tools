// sub_800B5B30
int __fastcall sub_800B5B30(_BYTE *a1)
{
  int *v2; // $s0
  int result; // $v0
  unsigned int v4; // $v1

  v2 = &dword_800DAD10[40 * (char)a1[310]];
  if ( a1[513] == 0 )
  {
    *((_BYTE *)v2 + 132) = 0;
    *((_BYTE *)v2 + 80) = 0;
    *((_BYTE *)v2 + 81) = 0;
    *((_BYTE *)v2 + 83) = 0;
    *((_BYTE *)v2 + 82) = 0;
    return sub_800B57C8((int)a1);
  }
  v4 = *((unsigned __int8 *)v2 + 81);
  result = v4 < 2;
  if ( v4 == 1 )
  {
LABEL_10:
    result = (unsigned __int8)a1[6];
    if ( a1[6] != 0 )
      return result;
    sub_800B5C1C((int)a1, (int)(v2 + 14));
    return sub_800B7CD8((int)a1);
  }
  if ( *((unsigned __int8 *)v2 + 81) < 2u )
  {
    if ( *((_BYTE *)v2 + 81) != 0 )
      return result;
    *((_BYTE *)v2 + 81) = 1;
    *((_BYTE *)v2 + 83) = 0;
    *((_BYTE *)v2 + 82) = 0;
    *((_WORD *)v2 + 30) = 0;
    *((_BYTE *)v2 + 62) = 0;
    sub_800B96C4((int)a1, v2 + 14);
    goto LABEL_10;
  }
  result = 2;
  if ( v4 == 2 )
    return sub_800B7CD8((int)a1);
  return result;
}

