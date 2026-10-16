// sub_800CA490
int *__fastcall sub_800CA490(int a1)
{
  __int16 v1; // $v0
  int *result; // $v0

  if ( *(_BYTE *)(a1 + 10) != 0 )
  {
    v1 = *(_WORD *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v1;
    if ( v1 != -1 )
      goto LABEL_6;
LABEL_5:
    result = (int *)(*(unsigned __int8 *)(a1 + 5) + 1);
    *(_BYTE *)(a1 + 5) = (_BYTE)result;
    return result;
  }
  if ( byte_80066CB0 == 0 )
    goto LABEL_5;
LABEL_6:
  result = (int *)*(unsigned __int8 *)(a1 + 4);
  if ( *(_BYTE *)(a1 + 4) == 0 )
    return sub_800C9BD8(a1);
  return result;
}

