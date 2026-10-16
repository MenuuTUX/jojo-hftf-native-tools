// sub_80033594
int __fastcall sub_80033594(int a1)
{
  __int16 v1; // $v0
  int result; // $v0

  if ( *(_BYTE *)(a1 + 10) == 0 )
  {
    if ( byte_80066CB0 != 0 )
      return sub_80033354(a1);
LABEL_5:
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  v1 = *(_WORD *)(a1 + 14) - 1;
  *(_WORD *)(a1 + 14) = v1;
  if ( v1 == -1 )
    goto LABEL_5;
  return sub_80033354(a1);
}

